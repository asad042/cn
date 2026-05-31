#include<stdio.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int s,c,l;
    char a[100],b[100];
    struct sockaddr_in serv,cli;

    s = socket(AF_INET,SOCK_STREAM,0);

    serv.sin_family = AF_INET;
    serv.sin_port = htons(9002);
    serv.sin_addr.s_addr = inet_addr("127.0.0.1");

    bind(s,(void*)&serv,sizeof(serv));
    listen(s,5);

    while(1)
    {
        printf("server is waiting\n");

        l = sizeof(cli);
        c = accept(s,(void*)&cli,&l);

        read(c,a,sizeof(a));

        printf("Reading message from client...\n");
        puts(a);

        printf("Enter a msg for client : ");
        fgets(b,100,stdin);

        write(c,b,sizeof(b));

        close(c);
    }
}