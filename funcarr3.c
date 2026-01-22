#include <stdio.h>

int sum(int, int);

void main()
{
    int r;    
    int a=2,b=5;    
    void sub();    
    r = sum(a,b);
    printf("%d\n", r);
    sub();
}

int sum(int x, int y)
{
        int mul=x*y;
        return (mul);
}
void sub()
{
        int x = 10, y = 2, sub = 0;
        sub = x/y;
        printf("%d", sub);
}