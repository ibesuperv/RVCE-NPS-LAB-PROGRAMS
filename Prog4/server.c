#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main()
{
    int sock;

    struct sockaddr_in group_addr;
    char buffer[1000];

    sock = socket(AF_INET, SOCK_DGRAM, 0);

    group_addr.sin_family = AF_INET;
    group_addr.sin_port = htons(8080);
    group_addr.sin_addr.s_addr = inet_addr("239.0.0.1");
    while (1)
    {
        printf("Enter message:");
        fgets(buffer, sizeof(buffer), stdin);

        sendto(sock, buffer, sizeof(buffer), 0, (struct sockaddr *)&group_addr, sizeof(group_addr));

        printf("Message sent to group\n");
    }
    close(sock);

    return 0;
}