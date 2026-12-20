#include<stdio.h>

int main()
{
    int a, win = 0;
    printf(".......Welcome to our game!!!.......\n");
    printf(".......ALL THE BEST!!!.......\n");
    do
    {
    printf("Q.1)  What is the capital of India? \n");
    printf("1. Mumbai \t 2. Chennai\n3. Delhi \t 4. Hyderabad\n");
    printf("Choose any one option  ");
    scanf("%d",&a);
    if (a == 3)
    {
        printf("Congratulations!!! You won 1000 rs\n");
        printf("Next Question");
        win = win + 1000;
    }
    else if (a == 1 || a == 2 || a == 4)
    {
        printf("Oops!!! You chose the wrong option\n");
        printf("Correct option is 3 = Delhi\n");
        goto Shruti;
    }
    else
    {
        printf("You select wrong option please select between 1 to 4\n");
    }
    }while(a<1 || a>4);
    
    do
    {
    printf("Q.2)  Which component is known as brain of computer? \n");
    printf("1. RAM \t 2. Monitor\n3. CPU \t 4. Keyboard\n");
    printf("Choose any one option  ");
    scanf("%d",&a);
    if (a == 3)
    {
        printf("Congratulations!!! You won 5000 rs\n");
        printf("Next Question");
        win = win + 5000;
    }
    else if (a == 1 || a == 2 || a == 4)
    {
        printf("Oops!!! You chose the wrong option\n");
        printf("Correct option is 3 = CPU\n");
        goto Shruti;
    }
    else
    {
        printf("You select wrong option please select between 1 to 4\n");
    }
    }while(a<1 || a>4);
    
    do
    {
    printf("Q.3)  What is national animal of India? \n");
    printf("1. Lion \t 2. Tiger\n3. Elephant \t 4. Leopard\n");
    printf("Choose any one option  ");
    scanf("%d",&a);
    if (a == 2)
    {
        printf("Congratulations!!! You won 10000 rs\n");
        printf("Next Question");
        win = win + 10000;
    }
    else if (a == 1 || a == 3 || a == 4)
    {
        printf("Oops!!! You chose the wrong option\n");
        printf("Correct option is 2 = Tiger\n");
        goto Shruti;
    }
    else
    {
        printf("You select wrong option please select between 1 to 4\n");
    }
    }while(a<1 || a>4);
    
    do
    {
    printf("Q.4) Who is known as the Father of the Computer? \n");
    printf("1. Charles Babbage \t 2. Alan Turing\n3. Bill Gates \t 4. John von Neumann\n");
    printf("Choose any one option  ");
    scanf("%d",&a);
    if (a == 1)
    {
        printf("Congratulations!!! You won 20000 rs\n");
        printf("Next Question");
        win = win + 20000;
    }
    else if (a == 2 || a == 3 || a == 4)
    {
        printf("Oops!!! You chose the wrong option\n");
        printf("Correct option is 1 = Charles Babbage\n");
        goto Shruti;
    }
    else
    {
        printf("You select wrong option please select between 1 to 4\n");
    }
    }while(a<1 || a>4);
    
    do
    {
    printf("Q.5) Who built the Taj Mahal, and in whose memory was it built? \n");
    printf("1. Akbar – Jodha Bai \t 2. Jahangir – Noor Jahan\n3. Aurangzeb – Mumtaz Mahal \t 4. Shah Jahan – Mumtaz Mahal\n");
    printf("Choose any one option  ");
    scanf("%d",&a);
    if (a == 4)
    {
        printf("Congratulations!!! You won 40000 rs\n");
        printf("Next Question");
        win = win + 40000;
    }
    else if (a == 1 || a == 2 || a == 3)
    {
        printf("Oops!!! You chose the wrong option\n");
        printf("Correct option is 4 = Shah Jahan – Mumtaz Mahal\n");
        goto Shruti;
    }
    else
    {
        printf("You select wrong option please select between 1 to 4\n");
    }
    }while(a<1 || a>4);
    Shruti:
    if (win>0)
    {
        printf("Congratulations!!! You win %d rs\n",win);
    }
    else 
    {
        printf("Oops!!! You win zero\n");
        printf("....Best of Luck for Next Time....\n");
    }
    return 0;
}







