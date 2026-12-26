#include<stdio.h>

int main()
{
    int a,b, c;
    float cal;
    while (1)
    {
      
    printf("Enter first number : ");
    scanf("%d",&a);
    printf("Enter second number : ");
    scanf("%d",&b);
      
    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    printf("Enter 3 for multiplication\n");
    printf("Enter 4 for division\n");
    printf("Enter 5 for exit\n");
    scanf("%d",&c);
    
    switch (c)
    {
    case  1:
        cal = a + b;
        printf("Addition = %.2f\n",cal);
        break;
    case 2:
        cal = a - b;
        printf("subtraction = %.2f\n",cal);
        break;
    case 3:
        cal = a * b;
        printf("multiplication = %.2f\n",cal);
        break;
    case 4:
    if (b != 0)
    {
        cal = (float)a / b;
        printf("division = %.2f\n",cal);
    } 
    else
    {
        printf("Cannot divide by zero\n");
    }
        break;
    case 5:
        printf("Thank you for using me!!!\n");
        return(0);
    default:
        printf("Invalid choice\n");
        printf("Please enter number between 1 and 5\n");
    }
    }
}
