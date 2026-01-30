#include <stdio.h>

void main(){
    int num, sum = 0;
    do{

        printf("enter a number: ");
        scanf("%d", &num);
        if(num < 0){
            break;
        }
        sum = sum + num;
        
    } while(1);
    
    printf("%d", sum);
}