#include <stdio.h>

void swap()
{
    int x = 5, y = 10, z =0;
    int *ptr;
    int *ptr2;
    int *ptr3;

    ptr = &x;
    ptr2 = &y;
    ptr3 = &z;

    printf("x = %d y = %d\n", x,y);

    *ptr3 = *ptr;
    *ptr = *ptr2;
    *ptr2 = *ptr3;
    printf("x = %d y = %d", *ptr, *ptr2);
}

void main()
{
    swap();
}

