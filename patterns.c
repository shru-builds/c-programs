# include <stdio.h>

void pattern1()
{
   int i, j, n;
   printf("\n Pattern 1 : \n ");
   printf("Enter number : ");
   scanf("%d",&n);
     for (i = 1; i<=n; i++)
     {
        for(j = 1; j<=n;  j++)
        {
            printf("* ");
        }
        printf("\n");
     }
}

void pattern2()
{
    int i, j, s;
    printf("\n Pattern 2 : \n ");
    printf("Enter number:  \n");
    scanf("%d", &s);
    for (i=s; i>=1; i--)
    {
        for(j=i; j>=1; j--)
        {
            printf("%d",j);
        }
        printf("\n");
    }
}

void pattern3()
{
    int i,j,k,n;
    printf("\n Pattern 3 : \n ");
    printf("Enter Number:  ");
    scanf("%d",&n);
    
    for (i=1;i<=n;i++)
    {
       for(j=n-1;j>=i;j--)
       {
       printf(" ");
       }
       for(k=1;k<=i;k++)
       {
           printf("%d ",k);
       }
       printf("\n");
    }
}

void pattern4()
{
    int i,j,k,n,s;
    printf("\n Pattern 4 : \n ");
    printf("Enter Number:  ");
    scanf("%d",&n);
    
    for (i=1;i<=n;i++)
    {
        for(s=i;s<n;s++)
        {
            printf(" ");
        }
       for(j=1; j<=i;j++)
       {
           printf("%d",j);
       }
       printf(" ");
       for(k=i;k>=1;k--)
       {
           printf("%d",k);
           
       }
       printf("\n");
    }
}

void pattern5()
{
    int i,j,k,n;
    printf("\n Pattern 5 : \n ");
    printf("Enter number : ");
    scanf("%d",&n);
    
    for (i = 1; i<=n; i++)
    {
        for (j = 1; j <= n-i; j++)
        {
            printf(" ");
        }
        for (k = 1; k <= 2*i-1; k++)
        {
            printf("*");
        }
        printf("\n");
    }
    
    for (i = n-1; i>=1; i--)
    {
        for (j = 1; j<=n-i; j++)
        {
            printf(" ");
        }
        for (k = 1; k <= 2*i-1; k++)
        {
            printf("*");
        }
        printf("\n");
    }
}

void main()
{
    printf(".....Patterns.....\n");

    pattern1();
    pattern2();
    pattern3();  
    pattern4();  
    pattern5();  
        
}
