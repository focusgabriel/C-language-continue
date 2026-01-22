#include<stdio.h>
int n = 0;
void multiply(int x, float y);

void main()
{
    multiply(20, 3.2);
}

void multiply(int a, float b)
{
    n = a * b;
    {
    printf("%d",n);
    }

}