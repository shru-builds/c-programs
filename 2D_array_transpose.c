# include <stdio.h>
void main()
{
    int row,col;
    int i,j;
    printf("enter row size: \n");
    scanf("%d",&row);
    printf("enter column size: \n");
    scanf("%d",&col);
    int a[row][col];
    for (i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("Enter numbers: ");
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    for (i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            printf("%d ",a[i][j]);
            
        }
        printf("\n");
    }
    
    printf("\n");
    
    for (i=0;i<col;i++)
    {
        for(j=0;j<row;j++)
        {
            
            printf("%d ",a[j][i]);
            
        }
        printf("\n");
    }
}
