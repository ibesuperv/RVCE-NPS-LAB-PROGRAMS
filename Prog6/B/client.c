#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int sock, n;

    struct sockaddr_in server_addr;

    char buffer[1024];

    // Create TCP socket
    sock = socket(AF_INET, SOCK_STREAM, 0);

    // Fill socket structure
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);

    server_addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    // Connect to server
    connect(sock, (struct sockaddr*)&server_addr, sizeof(server_addr));

    while(1)
    {
        // Input message
        printf("Enter Message: ");

        fgets(buffer, sizeof(buffer), stdin);

        // Send message
        send(sock, buffer, strlen(buffer), 0);

        // Receive echoed message
        n = recv(sock, buffer, sizeof(buffer), 0);

        if(n <= 0) break;

        buffer[n] = '\0';

        printf("Echo From Server: %s", buffer);
    }

    close(sock);

    return 0;
}