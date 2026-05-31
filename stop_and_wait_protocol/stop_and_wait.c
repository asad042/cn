#include<stdio.h>
#include<stdlib.h>

int main()
{
    int i=1, j=1, n, x, s=10;

    n = rand()%20 + 1;

    printf("number of frame is %d\n", n);

    while(n>0)
    {
        printf("\nsending frame %d", i);

        srand(s++);
        x = rand()%10;

        if(x%2==0)
        {
            printf(" waiting for 1 seconds");
            printf("\nsending frame %d", i);
        }

        printf("\nask for frame %d\n", j);

        i++;
        j++;
        n--;
    }

    printf("\nend of stop and wait protocol\n");

    return 0;
}