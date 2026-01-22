#include <stdio.h>

int main()
{
    int *ptr1;
    printf("%d", *ptr1);
    // int arr[7] = {8,7,14,5,21,3,10};
    // int x = arr[0];
    // int n;
    // for(int i = 0; i < 7; i++)
    // {
    //     n = 0;
    //    if(arr[i] > x)
    //    {
    //     x = arr[i];
        
    //     n = x;

    //     if(arr[i] == n)
    //     {
    //         return n;
    //     }
    //    }
    //    else
    //    {
    //     continue;
    //    }
    //    printf("%d", x);
    
    // }

    // printf("%d", arr[x]);
    
    
    // int arr[7] = {100,500,6,8,20,120,2};

    // int *p;
    // int x = arr[0];
    // *p = x;

    // for(int i = 1; i < 7; i++)
    // {
    //     if(*p > arr[i])
    //     {
    //         continue;
    //     }
    //     else
    //     {   
    //         *p = arr[i];
    //     }
    // }
    // printf("%d", *p);


    int x[5] = {2,4,6,8,5};
    void *p = &x[0];
    
    printf("%d", *(int*)p);
    // for(int i = 0; i < 5; i++)
    // {
    //     printf("%d", *(int *) p);
    // }

    // char name[30] = "uchendu chinedu charles";
    // char *ptr;
    // ptr = name;
    // int sum = 0;
    // for(int i = 0; i <= ptr[i];i++)
    // {
    //     sum++;
    // }
    // printf("%d", sum);
    
    // int a = 5;
    // int b = 10;
    // int *ptr, *ptr2;

    // ptr = &a;
    // ptr2 = &b;

    // printf("the value of a = %d\n", *ptr);
    // printf("the value of b = %d", *ptr2);

    // ptr2 = &a;
    // ptr = &b;
    // printf("\nthe value of a is now = %d\n", *ptr);
    // printf("the value of b is now = %d", *ptr2);

    // int a[5] = {2,3,4,7,1};
    // int b[5];
    // int sum,n;
    // for(int i = 0; i < 5; i++)
    // {
    //     sum = 0;

    //     if(a[i] > 3)
    //     {
    //         sum = a[i];
        
    //     }
    //     else
    //     {
    //         continue;
    //     }
    //     printf("%d", sum);
    // }
}