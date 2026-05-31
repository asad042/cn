#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<sys/ipc.h>
#include<sys/msg.h>

struct msg
{
    long type;
    char text[100];
} s,r;

int main()
{
    int q;

    q = msgget(25, IPC_CREAT|0666);

    while(1)
    {
        printf("Enter message for TTY-2 : ");
        scanf(" %[^\n]", s.text);

        s.type = 1;

        msgsnd(q, &s, sizeof(s.text), 0);

        msgrcv(q, &r, sizeof(r.text), 2, 0);

        printf("\nMessage from TTY-2 : %s\n", r.text);
    }

    return 0;
}