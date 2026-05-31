#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int s,l;
    char a[200],b[200];
    struct sockaddr_in serv,cli;

    s = socket(AF_INET,SOCK_DGRAM,0);

    serv.sin_family = AF_INET;
    serv.sin_port = htons(8002);
    serv.sin_addr.s_addr = inet_addr("127.0.0.1");

    bind(s,(void*)&serv,sizeof(serv));

    printf("THE SERVER IS WAITING......\n");

    l = sizeof(cli);

    while(1)
    {
        recvfrom(s,a,sizeof(a),0,(void*)&cli,&l);

        printf("The message from client is : %s",a);

        printf("Enter the message for client : ");

        fgets(b,200,stdin);

        sendto(s,b,strlen(b)+1,0,(void*)&cli,l);
    }
}