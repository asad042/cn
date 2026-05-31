#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int s;
    char a[100],b[100];
    struct sockaddr_in serv;

    serv.sin_family = AF_INET;
    serv.sin_port = htons(9002);
    serv.sin_addr.s_addr = inet_addr("127.0.0.1");

    while(1)
    {
        s = socket(AF_INET,SOCK_STREAM,0);

        if(connect(s,(void*)&serv,sizeof(serv))==-1)
        {
            printf("Unable to connect\n");
            exit(1);
        }

        printf("Enter message : ");
        fgets(a,100,stdin);

        write(s,a,sizeof(a));

        read(s,b,sizeof(b));

        printf("server : ");
        puts(b);

        close(s);
    }
}