#include <stdio.h>

void main(){

    int marks;

    printf("Enter your mark: ");
    scanf("%d", &marks);

    switch(marks){
        case 80: marks > 80; printf("Grade A"); break;
        case 70: marks > 70; printf("Grade B"); break;
        case 60: marks > 60; printf("Grade C"); break;
        default: printf("Grade D");
    }
}