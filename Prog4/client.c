#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

int main()
{

    int sock;
    struct sockaddr_in local_addr;
    struct ip_mreq group;

    char buffer[1000];
    sock = socket(AF_INET, SOCK_DGRAM, 0);
    int reuse = 1;
    setsockopt(sock, SOL_SOCKET, SO_REUSEADDR, (char *)&reuse, sizeof(reuse));

    local_addr.sin_family = AF_INET;
    local_addr.sin_port = htons(8080);
    local_addr.sin_addr.s_addr = htonl(INADDR_ANY);

    bind(sock, (struct sockaddr *)&local_addr, sizeof(local_addr));

    group.imr_multiaddr.s_addr = inet_addr("239.0.0.1");
    group.imr_interface.s_addr = htonl(INADDR_ANY);

    setsockopt(sock, IPPROTO_IP, IP_ADD_MEMBERSHIP, (char *)&group, sizeof(group));

    while (1)
    {
        recv(sock, buffer, sizeof(buffer), 0);
        printf("Message received from group: %s\n", buffer);
    }
    close(sock);
    return 0;
}