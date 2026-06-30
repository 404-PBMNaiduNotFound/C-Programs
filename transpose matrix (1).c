#include<stdio.h>

int main()
{
    int a[10][10],r,c,t[10][10],i,j;
    printf("enter no.of rows =");
    scanf("%d",&r);
    printf("enter no.of coloumms =");
    scanf("%d",&c);
    printf("\n enter %d elements =",r*c);
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n the matrix is ......\n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
    printf("\n the transpose matrix is ......\n");
    for(i=0; i<c; i++)
    {
        for(j=0; j<r; j++)
        {
            printf("%d\t",a[j][i]);
        }
        printf("\n");
    }
}








    
        
            