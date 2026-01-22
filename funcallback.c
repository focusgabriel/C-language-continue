#include <stdio.h>

void sum(int, int);
void display(void (*disp)(int, int));

void main()
{
    display(sum);
}

void sum(int a, int b)
{
    printf("%d", a+b);
}

void display(void (*disp)(int, int))
{
    disp(5,2);
}