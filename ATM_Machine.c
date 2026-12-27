#include<stdio.h>

int main()
{
    int choice, total = 1000; //Already inserted money in account
    int add, del;
    printf("...Start...\n");
    printf("...Welcome to ATM machine...\n");
    while (1)
    {
    printf("Press 1 for Balance Enquiry\n");
    printf("Press 2 for Add Money\n");
    printf("Press 3 for Withdrawl Money\n");
    printf("Press 4 for Exit\n");
    scanf("%d",&choice);
    
    if (choice == 1)
    {
        printf("Your Current Balance is = %d rs\n",total);
    }
    
    else if (choice == 2)
    {
        do
        {
        printf("Enter amount to add : \n");
        scanf("%d",&add);
        if (add >0)
        {
           total = total + add;
           printf("Amount Added Successfully!!!\n");
        }
        else 
        {
           printf("Invalid Input\n");
           printf("Try Again\n");
        }
        
        }while (add <= 0);
    }
    
    else if (choice == 3)
    { 
        do
        {
        printf("Enter amount to withdrawal : \n");
        scanf("%d",&del);
        
            if (del <= 0)
            {
                printf("Invalid amount...\n");
            }
            else if ( del > total)
            {
            printf("Insufficient balance...\n");
            printf("Try Again\n");
            }
        } while (del <= 0 || del > total);
          total = total - del;
          printf("Amount Withdrawal Successfully!!!\n");
    }
    
    else if(choice == 4)
    {
        printf("Thank You For Using ME!!!\n");
        printf("Visit Again...\n");
        return(0);
    }
     
    else
    {
        printf("Invalid Choice...\n");
        printf("Try Again...\n");
    }
    
    }
    
}
