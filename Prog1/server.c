#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

int main()
{

    int server_fd, client_fd;
    struct sockaddr_in server_addr;
    char filename[100], buffer[1000];
    FILE *fp;

    server_fd = socket(AF_INET, SOCK_STREAM, 0);

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    bind(server_fd, (struct sockaddr *)&server_addr, sizeof(server_addr));

    listen(server_fd, 5);

    printf("Server waiting for connection..\n");

    client_fd = accept(server_fd, NULL, NULL);

    recv(client_fd, filename, sizeof(filename), 0);

    printf("Requested file: %s\n", filename);

    fp = fopen(filename, "r");

    if (fp == NULL)
    {
        strcpy(buffer, "File not found");
        send(client_fd, buffer, sizeof(buffer), 0);
    }
    else
    {
        while (fgets(buffer, sizeof(buffer), fp) != NULL)
        {
            send(client_fd, buffer, sizeof(buffer), 0);
        }
    }

    fclose(fp);

    close(client_fd);
    close(server_fd);
}