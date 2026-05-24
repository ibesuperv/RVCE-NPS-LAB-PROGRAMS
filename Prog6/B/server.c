#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int server_fd, client_fd, n;

    struct sockaddr_in server_addr;

    char buffer[1024];

    // Create TCP socket
    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    // Fill socket structure
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    // Bind
    bind(server_fd, (struct sockaddr*)&server_addr, sizeof(server_addr));

    // Listen
    listen(server_fd, 5);

    printf("Iterative Echo Server Waiting...\n");

    while(1)
    {
        // Accept client
        client_fd = accept(server_fd, NULL, NULL);

        printf("\nClient Connected\n");

        while(1)
        {
            // Receive message
            n = recv(client_fd, buffer, sizeof(buffer), 0);

            if(n <= 0)
                break;

            buffer[n] = '\0';

            printf("Client: %s", buffer);

            // Echo same message back
            send(client_fd, buffer, strlen(buffer), 0);
        }

        close(client_fd);

        printf("Client Disconnected\n");
    }

    close(server_fd);

    return 0;
}