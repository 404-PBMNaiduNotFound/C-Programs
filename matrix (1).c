#include<stdio.h>

int main()
{
    int a[10][10],r,c,i,j ;
    printf("\n entre no.of rows =");
    scanf("%d",&r);
    printf("\n entre no.of coloums =");
    scanf("%d",&c);
    printf("\n entre %d elements =",r*c);
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("\nThe matrix is ....... \n");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
    }
}