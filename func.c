#include<stdio.h>

/* int count(int x)
{
    if(x < 1)
    {
        return x;
    }
    else
    {
        printf("%d", x);
        printf("\t");
        count(x - 1);
        printf("%d", x);
    }
}

int main()
{
    count(10);
} */


 int fib(int);


int main()
{
    fib(5);
}

int fib(int x)
{
    
    int a = 0;
    int b = 1;
    int c = 0;
    
        c = a + b;
        a = b;
        b = c;

        if(x < 1)
        {
            return x;
        }
        else
        {
            printf("%d", b);
            fib(x);
            printf("%d", b);
        }
    }



/* void display(int n)
{
    if(n < 1){
        return;
    }
    else{
        printf("%d", n);
        display(n-1);
        printf("%d", n);
    }
}

int main()
{
    int n = 3;
    display(n);
} */


/* int multable();
int callfunc(int(*fptr)())
{
    (fptr);
}

int main()
{
    
callfunc(multable);
    
}

int multable()
{
    int i, x, y=12;
    printf("enter a number: ");
    scanf("%d", &x);

    for(i = 1; i <= y; i++)
    {
        int n;
        n = i * x;
        printf("%d x %d = %d\n", x, i, n);
    }
} */




/* int mul(int);

int main()
{
    int(*ptr)(int) = mul;
    int s = ptr(5);
    printf("%d", s);
}

int mul(int x)
{
    int y = x * x;
    return y;
} */
// int n = 0;
// void multiply(int x, int y);

// void main()
// {
//     multiply(12,4);
// }

// void multiply(int a, int b)
// {
//     n = a / b;
//     {
//     printf("%d",n);
//     }

// }


/* void mul(int); //function declaration

void main() 
{
    mul(5); //function calling

}
void mul(int a) //function definition
{
    printf("enter a number to generate multiplication table: ");
    scanf("%d", &a);
    int b = 12;
    int n = 0,i;
    for(int i = 1; i <= b; i++)
    {
        n = a * i;
        printf("%d x %d = %d\n", a,i,n);
    }
    
}  */

/* char fun();

void main()
{
    char ch;
    ch = fun();
    printf("ch = %c", ch);
    
    
}

  char fun()
    {
        char c;
        printf("enter a character: ");
        scanf("%c", &c);
        return '0';
    } */
