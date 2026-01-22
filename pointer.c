#include <stdio.h>

int main()
{


    int a = 5;
    int *ptr;
    // int **ptr1;
    ptr = &a;
    int **ptr1 = &ptr;
    int ***ptr2 = &ptr1;
    printf("enter a number: ");
    scanf("%d", &a);
    printf("%d", ***ptr2);
    // int a = 100;
    // char c = 'c';
    // char name[10]="charles";
    // void *ptr;
    // char *n;
    // char *ch = &c;

    // ptr = &a;
    // n = name;
    // printf("%x", c);
    // printf("%d", *(int* ) ptr);
    
    // int a[] = {3, 2, 67, 0, 56};
    // int *p;
    // p = &a[2];
    // printf("%d\n %d\n %d", *p--, *++p, *++p);
    // printf("\n%d", *p);

    // int a[] = {0, 1, -1, 10, 11};
    // int *p = &a[0];
    // int *q = &a[1];
    // int d = p - q;
    // *q = 25;
    // d = q-p;
    // *p = 27;
    // q = q-3;
    // p = p+3;
    // d = q-p;

    // printf("%d", d);
//     int x;
    
//     int *p;
//     int *c;
//     int *y;
//     printf("enter a number");
//     scanf("%d", &x);
    
//     p = &x;
//     c = &x;
//     y = &x;
    
//     printf("%d", &y);

// int a = 10;
// int *p = &a;
// int **i = &p;
// **i = 16;
// int ***j;
// j = &i;
// printf("%d\n", a);
// printf("%x\n", i);
// printf("%d", ***j);

// int a[10] = {1,2,3,4,5,6,7,8,9,10};

// int *ptr = &a[0];
// ptr = a + 6;
// printf("%d\n", *ptr);
// // printf("address of current ptr = %x", ptr);

}
