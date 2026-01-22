#include <stdio.h>

int sum(int, float);

int main()
{
    float a,b;
    printf("enter a number");
    scanf("%f%f", &a,&b);
    sum(a,b);
    int (*ptr)(int, float) = sum;
    int s = ptr(a,b);
    printf("total = %d", s);
    
}

int sum(int a, float b)
{   
    return a + b;
}
