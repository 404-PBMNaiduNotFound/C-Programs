#include<stdio.h>

main()

{
    int i=1,j;
    do
    {
        j=i;
        do
        {
            printf("*\t");
            j++;
        } while(j<=5);
        i++;
        printf("\n");
    }
    while(i<=5);

}