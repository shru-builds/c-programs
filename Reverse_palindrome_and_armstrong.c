#include<stdio.h>
#include<math.h>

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

void armstrong()
{
    int num, arm = 0, rem;
    
    printf("Enter number for armstrong : ");
    scanf("%d",&num);
    int org = num, temp = num, c = 0;
    while (temp > 0)
    {
        c = c+1;
        temp = temp/10;
    }
    while (num > 0)
     {
         rem = num%10;
         arm = arm + pow(rem, c);
         num = num/10;
         }
         if (org == arm)
         {
             printf("Number is armstrong\n");
         }
         else
         {
             printf("Number is not armstrong\n");
         }
} 
void main()
{
    int user;
    printf("Enter 1 for reverse a number\n");
    printf("Enter 2 for palindrome a number\n");
    printf("Enter 3 for armstrong number\n");
    scanf("%d",&user);
    if (user == 1)
    {
        rev();
    }
    if (user == 2)
    {
        palindrome();
    }
    if (user == 3)
    {
        armstrong();
    }
    
}
