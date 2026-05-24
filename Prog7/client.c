#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main()
{
    int sock, n;

    struct sockaddr_in server_addr;

    char command[100];
    char buffer[1024];

    // Create socket
    sock = socket(AF_INET, SOCK_STREAM, 0);

    // Server details
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);

    server_addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    // Connect
    connect(sock, (struct sockaddr *)&server_addr, sizeof(server_addr));

    while (1)
    {
        // Input command
        printf("\nEnter Command: ");

        fgets(command, sizeof(command), stdin);

        // Remove newline
        command[strcspn(command, "\n")] = '\0';

        // Send command
        send(sock, command, strlen(command), 0);

        // Exit condition
        if (strcmp(command, "exit") == 0)
            break;

        printf("\nCommand Output:\n\n");

        while ((n = recv(sock, buffer, sizeof(buffer), 0)) > 0)
        {
            buffer[n] = '\0';

            // Stop when marker received
            if (strcmp(buffer, "END_OF_OUTPUT") == 0)
            {
                break;
            }

            printf("%s", buffer);
        }
    }

    close(sock);

    return 0;
}