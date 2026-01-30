#include <stdio.h>

void main()
{
    int num;
    printf("enter a number: ");
    scanf("%d", &num);

    for(int i = 1; i <= num; i++){
        // printf("%d", i);

        if(i % 2 == 0){
            printf("%d\n", i);
            // x += 1;
            
        }
    }
    
}