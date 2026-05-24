#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>

void str_echo(int client_fd, int client_id)
{
    char buffer[1024];

    while (1)
    {
        recv(client_fd, buffer, sizeof(buffer), 0);
        printf("Client %d: %s\n", client_id, buffer);
        send(client_fd, buffer, strlen(buffer), 0);
    }
}

int main()
{
    int server_fd, client_fd;
    struct sockaddr_in server_addr;
    char buffer[1024];

    int client_id = 0;
    server_fd = socket(AF_INET, SOCK_STREAM, 0);
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    bind(server_fd, (struct sockaddr *)&server_addr, sizeof(server_addr));
    listen(server_fd, 5);
    printf("Server is listening on port 8080...\n");

    while (1)
    {
        client_fd = accept(server_fd, NULL, NULL);
        client_id++;
        printf("Client %d connected.\n", client_id);
        if (fork() == 0)
        {
            str_echo(client_fd, client_id);
        }
    }
    close(client_fd);
    return 0;
}
