#include<stdio.h>

void rev()
{
    int n,a,rev=0;
    
    printf("Enter a number for reverse : \n");
    scanf("%d", &n);
    
    while(n>0)
    {
        a= n%10;
        rev= (rev*10)+a;
        n= n/10;
    }
    printf("%d", rev);
}

void palindrome()
{
    int n,a,rev = 0;
    
    printf("Enter a number for palindrome : \n");
    scanf("%d", &n);
    int org = n;
    while(n>0)
    {
        a= n%10;
        rev= (rev*10)+a;
        n= n/10;
    }
    if (rev == org)
    {
        printf("The number is palindrome");
    }
    else
    {
        printf("The number is not palindrome");
    }
}

void main()
{
    int user;
    printf("Enter 1 for reverse a number\n");
    printf("Enter 2 for palindrome a number\n");
    scanf("%d",&user);
    if (user == 1)
    {
        rev();
    }
    if (user == 2)
    {
        palindrome();
    }
    
}