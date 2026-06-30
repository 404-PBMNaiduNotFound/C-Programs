#include<stdio.h>

main()
{
    int a[10][10],b[10][10],d[10][10]= {0},i,j,K,r1,c1,r,c;
    printf("enter no.of rows and coloums=\n");
    scanf("%d%d",&r,&c);
    printf("enter no.of rows and coloums=\n");
    scanf("%d%d",&r1,&c1);
    if(c==r1)
    {
        printf("enter 1st matrix's contain %d elements = \n",r*c);
        for(i=0; i<r; i++)
        {
            for(j=0; j<c; j++)
            {
                scanf("%d",&a[i][j]);
                printf("%d\t",a[i][j]);
            }
            printf("\n");
        }
        printf("following is the 1st matrix\n ");
        printf("\nenter 2nd matrix contain %d elements\n",r1*c1);
        for(i=0; i<r1; i++)
        {
            for(j=0; j<c1; j++)
            {
                scanf("%d",&b[i][j]);
                printf("%d\t",b[i][j]);
            }
            printf("\n");
        }
        printf("following is the 2 matrix \n");
        printf("\nThe multiplications of two matrix is .........\n");
        for(i=0; i<r; i++)
        {
            for(j=0; j<c1; j++)
            {
                for(K=0; K<c; K++)
                {
                    d[i][j]=d[i][j]+a[i][K]*b[K][j];
                }

            }
        }
        for(i=0; i<r; i++)
        {
            for(j=0; j<c1; j++)
            {
                printf("%d\t",d[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("the formation of matrix is not possible");
    }
}
