#include<stdio.h>
#include<string.h>

int compare();
int next_quiz();
int main()
{
    compare();
}

int compare()
{
    char* quiz = "germany";
    char* ans;
    printf("which country started the first world war? ");
    scanf("%s", ans);
    if(strcmp(quiz, ans) == 0)
    {
        printf("correct\n");
        next_quiz();
    }
    else
    {
        printf("wrong");
    }
    
}

int next_quiz()
{
    char* quiz = "germany";
    char* ans;
    printf("which country started the second world war? ");
    scanf("%s", ans);
    if(strcmp(quiz, ans) == 0)
    {
        printf("correct");
        
    }
    else
    {
        printf("wrong");
    }
    
}



/* int compare(char[], char[]);
int main()
{
    char x[10] = "ChiNedu";
    char y[10] = "Chinedu";
    compare(x, y);
}

int compare(char name1[], char name2[])
{
    // strcmp(name1, name2);
    if(strcmp(name1, name2) == 0)
    {
        printf("%s and %s are a match", name1, name2 );
    }
    else
    {
        printf("%s and %s didn't match", name1, name2 );
    }
} */