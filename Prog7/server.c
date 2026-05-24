#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main()
{
    int server_fd, client_fd, n;

    struct sockaddr_in server_addr;

    char command[100];
    char buffer[1024];

    FILE *fp;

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

    // Accept client
    client_fd = accept(server_fd, NULL, NULL);

    printf("Client Connected\n");

    while (1)
    {
        // Clear old data
        memset(command, 0, sizeof(command));

        // Receive command
        n = recv(client_fd, command, sizeof(command), 0);

        if (n <= 0)
            break;

        command[n] = '\0';

        printf("\nCommand Received: %s\n", command);

        // Exit condition
        if (strcmp(command, "exit") == 0)
        {
            printf("Client Disconnected\n");
            break;
        }

        // Execute command
        fp = popen(command, "r");

        // Send output
        while (fgets(buffer, sizeof(buffer), fp) != NULL)
        {
            send(client_fd, buffer, strlen(buffer), 0);
        }

        pclose(fp);

        // End marker
        strcpy(buffer, "END_OF_OUTPUT");

        send(client_fd, buffer, strlen(buffer), 0);
    }

    close(client_fd);
    close(server_fd);

    return 0;
}