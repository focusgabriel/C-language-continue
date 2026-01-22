// #include <stdio.h>

// void calc()
// {
//     int quantity,total;
//     float amount = 0, price = 0, tax = 7.5, total_price = 0;

//     quantity = 25;
//     amount = 1750.50;
//     price = (amount * quantity);
//     total_price = (price / tax);

//     total = printf("the total price of %d quantity of footwear is %f per one and total price is %f and total profit is %f", quantity, amount, price, total_price);
// }

// void main()
// {
//     calc();
// }













#include <stdio.h>

void fib(int);

void main()
{
    fib(5);
}

void fib(int x)
{
    int a=0, b=1, c, i;
    printf("%d %d ", a, b);
    for(i=0; i < x; i++)
    {
        c = a + b;
        a = b;
        b = c;
        printf("%d ", c);
    }
} 








// #include <stdio.h>

// void fact(int);

// void main()
// {
//     fact(6);
// }

// void fact(int x)
// {
//     int i, sum=1;
//     for(i=x; i > 0; i--)
//     {
        
//         sum *= i;
//         // printf("%d", sum);
//     }
//     printf("%d", sum);
// }

