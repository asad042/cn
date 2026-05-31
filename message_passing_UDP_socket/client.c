#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int s,l;
    char a[200],b[200];
    struct sockaddr_in serv;

    s = socket(AF_INET,SOCK_DGRAM,0);

    serv.sin_family = AF_INET;
    serv.sin_port = htons(8002);
    serv.sin_addr.s_addr = inet_addr("127.0.0.1");

    l = sizeof(serv);

    while(1)
    {
        printf("Enter the message to server : ");

        fgets(a,200,stdin);

        sendto(s,a,strlen(a)+1,0,(void*)&serv,l);

        recvfrom(s,b,sizeof(b),0,(void*)&serv,&l);

        printf("The message from server : %s\n",b);
    }
}