#include<stdio.h>
#include<unistd.h>
#include<sys/socket.h>
#include<sys/types.h>
#include<arpa/inet.h>

int main(){

int sockid,tempid,bin,lis,valsend,valrecieve;
char buffer[1024];
struct sockaddr_in server,client;
server.sin_family=AF_INET;
server.sin_port=htons(8080);
server.sin_addr.s_addr=INADDR_ANY;

socklen_t len;;
len=sizeof(client);

sockid=socket(AF_INET,SOCK_STREAM,0);
if(sockid<0){
    printf("Socket creation is unsuccesfull !!\n");
    else
    printf("Socket creation sucessfull !!\n");
}
bin=bind(sockid,(struct sockaddr*)&server,sizeof(server));
if(bin<0){
    printf("Binding unsucessfull !!\n");
}
    else{
    printf("Binding sucessfull !! \n");
}
lis=listen(sockid,3);
if(lis<0){
    printf("Listening is unsucessfull");
}
    else{
    printf("Listening sucessfull");
}
tempid=accept(sockid,(struct sock_addr*)&client,&len);
if(tempid<0){
    printf("There is a problem in accepting data");
}
    else{
    printf("Accepting data is sucessfull !!\n");

}
valrecieve=recv(tempid,buffer,sizeof(buffer),0);
if(valrecieve<0){
    printf("There is a error in recieving data");
}
    else{
    printf("Reciveing data sucessfull");
    printf("Recieving data from the client is sucessfull !!\n");

}
printf("Enter the data to sent:");
fgets(buffer,1024,stdin);

valsend=send(tempid,buffer,sizeof(buffer),0);
if(valsend<0){
    printf("Sending data error");
    else
    printf("Sending data sucessfull !! \n")
}

close(tempid);
close(sockid);

return 0

}