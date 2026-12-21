#include<stdio.h>
#include<stdlib.h>
#include <ctype.h>

void main()
{
     while(1)
    {
    int n, ran = rand() % 100 + 1;
    printf("Guess a number between 1 and 100 : ");
    scanf("%d", &n);
    if (n == ran)
    {
        printf("Congratulations!!! You guess correct number");
    }
    else
    {
        printf("Oops!!! You guess wrong number\n");
        printf("Your number was = %d\n", ran);
        printf("Try Again\n");
    }

     ask:
    printf("Do you want to continue? (y/n) : ");
    char a[10];
    scanf(" %s",&a[0]);
    if (tolower(a[0]) == 'n')
    {
        printf("...Thank you for playing the game...");
        printf("\n ....BYE....");
        break;
    }  
    else if (tolower(a[0]) == 'y')
    {
        continue;
    }  
    else
    {
        goto ask;
    }
}
    
}