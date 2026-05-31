#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int s;
    char a[20],b[20];
    struct sockaddr_in x;

    s=socket(AF_INET,SOCK_STREAM,0);

    x.sin_family=AF_INET;
    x.sin_port=htons(5777);
    x.sin_addr.s_addr=inet_addr("127.0.0.1");

    connect(s,(void*)&x,sizeof(x));

    printf("Enter data : ");
    scanf("%s",a);

    write(s,a,20);

    read(s,b,20);

    printf("Reverse = %s",b);

    return 0;
}