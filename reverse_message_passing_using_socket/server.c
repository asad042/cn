#include<stdio.h>
#include<string.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
    int s,c,l;
    char a[20],b[20];
    struct sockaddr_in x;

    s=socket(AF_INET,SOCK_STREAM,0);

    x.sin_family=AF_INET;
    x.sin_port=htons(5777);
    x.sin_addr.s_addr=INADDR_ANY;

    bind(s,(void*)&x,sizeof(x));
    listen(s,1);

    l=sizeof(x);
    c=accept(s,(void*)&x,&l);

    read(c,a,20);

    int i,j=0;
    for(i=strlen(a)-1;i>=0;i--)
        b[j++]=a[i];

    b[j]='\0';

    write(c,b,20);

    return 0;
}