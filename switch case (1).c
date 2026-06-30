#include<stdio.h>
main()
{
    int marks,index;
    printf("enter marks");
    scanf("%d",&marks);
    index =marks/10;
    switch(index)
    {
    case 10:

    case 9:

    case 8:

        printf("grade=Honours");

        break;
    case 7:

    case 6:

        printf("grade 1st division");

        break;

    case 5:

        printf("grade 2nd division" );

        break;

    case 4:

        printf("grade: 3rd division");

        break;

    default:

        printf("grade fail");

        break;
    }
}