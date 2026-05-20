#include<stdio.h>
#include<unistd.h>
#include<sys/socket.h>
#include<sys/types.h>
#include<arpa/inet.h>

int main()
{
    int sockid, valsend, valreceive;

    char buffer[1024];

    struct sockaddr_in client;

    client.sin_family = AF_INET;
    client.sin_port = htons(8080);
    client.sin_addr.s_addr = inet_addr("127.0.0.1");

    sockid = socket(AF_INET, SOCK_STREAM, 0);

    if(sockid < 0)
    {
        printf("Socket creation unsuccessful !!\n");
    }
    else
    {
        printf("Socket creation successful !!\n");
    }

    if(connect(sockid, (struct sockaddr*)&client, sizeof(client)) < 0)
    {
        printf("Connection failed !!\n");
    }
    else
    {
        printf("Connected to server successfully !!\n");
    }

    printf("Enter data to send to server: ");
    fgets(buffer, sizeof(buffer), stdin);

    valsend = send(sockid, buffer, sizeof(buffer), 0);

    if(valsend < 0)
    {
        printf("Sending failed !!\n");
    }
    else
    {
        printf("Data sent successfully !!\n");
    }

    valreceive = recv(sockid, buffer, sizeof(buffer), 0);

    if(valreceive < 0)
    {
        printf("Receiving failed !!\n");
    }
    else
    {
        printf("Message from server: %s\n", buffer);
    }

    close(sockid);

    return 0;
}