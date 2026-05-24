#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int sock, n;

    struct sockaddr_in server_addr, client_addr;

    socklen_t len;

    char buffer[1024];

    // Create UDP socket
    sock = socket(AF_INET, SOCK_DGRAM, 0);

    // Fill socket structure
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);

    server_addr.sin_addr.s_addr = INADDR_ANY;

    // Bind
    bind(sock, (struct sockaddr*)&server_addr, sizeof(server_addr));

    printf("UDP Echo Server Waiting...\n");

    while(1)
    {
        len = sizeof(client_addr);

        // Receive message
        n = recvfrom(sock, buffer, sizeof(buffer), 0, (struct sockaddr*)&client_addr, &len);

        buffer[n] = '\0';

        printf("\nClient: %s", buffer);

        // Echo same message back
        sendto(sock, buffer, strlen(buffer), 0, (struct sockaddr*)&client_addr, len);
    }

    close(sock);

    return 0;
}