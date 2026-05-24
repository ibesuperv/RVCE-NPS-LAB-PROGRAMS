#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main()
{
    int sock;
    struct sockaddr_in server_addr;
    char filename[100], buffer[100];

    sock = socket(AF_INET, SOCK_STREAM, 0);

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = inet_addr("127.0.0.1");

    connect(sock, (struct sockaddr *)&server_addr, sizeof(server_addr));

    printf("Enter filename: ");
    scanf("%s", filename);
    send(sock, filename, sizeof(filename), 0);
    printf("\nFile contents received from server:\n\n");

    // Receive file contents
    while (recv(sock, buffer, sizeof(buffer), 0) > 0)
    {
        printf("%s", buffer);
    }

    close(sock);

    return 0;
}