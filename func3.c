#include <stdio.h>

int maxm(int, int, int, int);

void main()
{
    int a,b,c,d;
    printf("enter four numbers to get the max number: ");
    scanf("%d %d %d %d", &a,&b,&c,&d);
    int max = maxm(a,b,c,d);
    printf("\nthe max value is %d", max);
}

int maxm(int a, int b, int c, int d)
{
    if(a > b && a > c && a > d)
    {
        return a;
    }
    else if(b > a && b > c && b > d)
    {
        return b;
    }
    else if (c > a && c > b && c > d)
    {
        return c;
    }
    else
    {
        return d;
    }
}