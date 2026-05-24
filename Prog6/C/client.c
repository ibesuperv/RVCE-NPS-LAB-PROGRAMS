#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int sock, n;

    struct sockaddr_in server_addr;

    socklen_t len;

    char buffer[1024];

    // Create UDP socket
    sock = socket(AF_INET, SOCK_DGRAM, 0);

    // Fill socket structure
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);

    server_addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    while(1)
    {
        // Input message
        printf("Enter Message: ");

        fgets(buffer, sizeof(buffer), stdin);

        len = sizeof(server_addr);

        // Send message
        sendto(sock, buffer, strlen(buffer), 0, (struct sockaddr*)&server_addr, len);

        // Receive echoed message
        n = recvfrom(sock, buffer, sizeof(buffer), 0, NULL, NULL);

        buffer[n] = '\0';

        printf("Echo From Server: %s", buffer);
    }

    close(sock);

    return 0;
}