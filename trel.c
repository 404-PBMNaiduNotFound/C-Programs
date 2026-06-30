#include<stdio.h>

int main()
{
    int a[2][3],i,j,r,c,r1,c1;
    printf("enter no of rows and colom :");
    scanf("%d%d",&r,&c);
    printf("enter %d elements:\n",r*c);
    printf("enter no of rows and coloum :");
    scanf("%d%d",r1,c1);
    printf("enter %d elements :\n",r1*c1);
    if(r1==c)
    {
        for(i=0; i<r; i++)
        {
            for(j=0; j<c; j++)
            {
                scanf("%d",&a[i][j]);
            }
        }
        printf("\nthe first Matrix is .........\n");
        for(i=0; i<r; i++)
        {
            for(j=0; j<c; j++)
            {
                printf("%d\t",a[i][j]);
            }
            printf("\n");
        }
         for(i=0; i<r1; i++)
        {
            for(j=0; j<c1; j++)
            {
                scanf("%d",&a[i][j]);
            }
        }
        printf("\nthe second Matrix is .........\n");
        for(i=0; i<r1; i++)
        {
            for(j=0; j<c1; j++)
            {
                printf("%d\t",a[i][j]);
            }
            printf("\n");
        }
        printf("\nthe addition of Matrix is .......\n");
        for(i=0; i<c; i++)
        {
            for(j=0; j<r; j++)
            {
                printf("%d\t",a[j][i]);
            }
            printf("\n");
        }
    }
    else 
    printf("the martrix will not formed");

}
