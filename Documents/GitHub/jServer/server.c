#include <stdio.h>
#include <stdlib.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <string.h>
#include <unistd.h>



int main(void){
    struct sockaddr_in server_addr;
    int server_fd;
    int client_fd;
    server_fd = socket(AF_INET, SOCK_STREAM,0);
    if(server_fd == -1){
        return 1;
    }

    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(8080);
    server_addr.sin_addr.s_addr = INADDR_ANY;

    if(bind(server_fd,(struct sockaddr *)&server_addr, sizeof(server_addr)) == -1){
        return 1; 
    }

    if(listen(server_fd,5) == -1){
        return 1;
    }

    client_fd = accept(server_fd,NULL,NULL);

    if(client_fd == -1){
        return 1;
    }

    printf("Client connected!\n");

    char response[] = "HTTP/1.1 200 OK\n\n Hello";

    write(client_fd, response, strlen(response));


    printf("jServer starting...\n");
    return 0;
}