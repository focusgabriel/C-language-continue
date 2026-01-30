#include<stdio.h>

int *ptr = NULL;
printf("%d", *ptr);


// char* func();
// void main()
// {
//     char *lname;
//     lname = func();
//     printf("%s", lname);
// }
// char* func()
// {
//     char* name = "chineud";
//     return name;
// }

/*int matrix(int arr[], int x, int y)
{
    int i,j;
    for(i=0; i<x;i++)
    {
        for(j=0; j<y; j++)
        {
            printf("%d", arr[j]);
        }       
        printf("%d\t",arr[i]);
    }
}
int main()
{
    int a[2][3] = {{1,2,3}, {4,5,6}};
    matrix(a, 2,3);
} */

/* int name(char name[])
{
    char fname[10] = "charles";
    printf("%s", fname);
}
int main()
{
    char lname[10] = "chinedu";
    
    name(lname);
}  */

/* int add(int x)
{
    int n = x;
    if(n < 1)
    {
        return n;
    }
    else
    {
        printf("%d", n);
        add(x - 1);
        printf("%d", n);
    }
}

int main()
{
    add(5);
} */

/* int sum(int x)
{
    int y = 2;
    int n;
    
    for(int i=1; i<=x; i++)
    {
        if(i < 2)
        {
        n = y * x;
        printf("%d x %d = %d\n",y,x,n);
        sum(x - 1);
        printf("%d x %d = %d\n",y,x,n);
        }
        else
        {
            return n;
        }
    }
}

int main()
{
    sum(15);
} */

/* int mul(int x, int *y)
{
    *y = 3;
    int n;
    // printf("enter numbers to be multiplied: ");
    // scanf("%d", &y);
    for(int i=0; i<= x; i++)
    {
        n = *y * i;
        printf("%d x %d = %d\n",(*y),i,n);
    }
}
int main()
{
    int y = 5, n, x = 10;
    // printf("enter second number to be multiplied: ");
    // scanf("%d", &y);
    printf("main multiplication\n");
    for(int i=0; i<=x; i++)
    {
        n = y * i;
        printf("%d x %d = %d\n",y,i,n);
    }
    mul(x, &y);
} */

/* int sum(int);

int main()
{
    sum(10);
}

int sum(int x)
{
    if(x < 1)
    {
        return x;
    }
    else
    {
        printf("%d", x);
        sum( x * 1) ;
        printf("%d", x);
    }
} */



/* int main()
{
    int c ;
    int n = 0;
    for(int i = 0; (c = getchar()) != EOF; i++)
    {
        n++;
        printf(" n = %d", n);
    }
} */

/* int add(int x)
{
    int sum = 0;
    for(int i = 0; i <= x; i++)
    {
        sum = sum + i;
    }
    printf("%d", sum);
}

int main()
{
    add(3);
} */
/* int main()
{

    char name[10] = "chinedu";

    for(int i = 0; name[i] != '\0'; i++)
    {
        if(name[i] >= 'a' && name[i] <= 'z')
        {
            name[i] += 32;
        }
    }
    printf("%s", name);
    
} */

