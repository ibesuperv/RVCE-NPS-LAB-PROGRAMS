#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main()
{
    int server_fd, client_fd;
    struct sockaddr_in server_addr;
    char buffer[1024];

    int client_id = 0;

    // Create socket
    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    // Server details
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    // Bind
    bind(server_fd, (struct sockaddr *)&server_addr, sizeof(server_addr));

    // Listen
    listen(server_fd, 5);

    printf("Server Waiting...\n");

    while (1)
    {
        // Accept client
        client_fd = accept(server_fd, NULL, NULL);

        client_id++;

        printf("\nClient %d Connected\n", client_id);

        // Create child process
        if (fork() == 0)
        {
            while (1)
            {
                recv(client_fd, buffer, sizeof(buffer), 0);

                printf("\nClient %d: %s", client_id, buffer);

                printf("Server to Client %d: ", client_id);

                fgets(buffer, sizeof(buffer), stdin);

                send(client_fd, buffer, sizeof(buffer), 0);
            }
        }
    }

    close(server_fd);

    return 0;
}