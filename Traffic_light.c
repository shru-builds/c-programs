#include <stdio.h>
#include<unistd.h>
#include<stdlib.h>
void main()

{
    Shruti:
    
    {
        
    int a=5,b=5,c=5; 
    
    while(a>=1)
    {
        printf("Green-GO ------> %d\n",a);
        
        a--;
        sleep(1);
        system("clear");
    }
    while(b>=1)
    {
        printf("Yellow-WAIT ------> %d\n",b);
        
        b--;
        sleep(1);
        system("clear");
    }
    while(c>=1)
    {
        printf("Red-STOP ------> %d\n",c);
        
        c--;
        sleep(1);
        system("clear");
    }
    goto Shruti;
    }
    
}
