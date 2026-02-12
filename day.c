#include<stdio.h>
int main()
{
    int day;
    printf("enter the day: ");
    scanf("%d",&day);

    switch (day)
    {
    case 1:
        printf("monday");
        break;

    case 2:
        printf("teusday");
        break;

    case 3:
        printf("wednessday");
        break;

    case 4:
        printf("thursday");
        break;

    case 5:
        printf("friday");
        break;

    case 6:
        printf("saturday");
        break;

    case 7:
        printf("sunday");
        break;
    
    default:
    printf("not invalid");
        break;
    }
    return 0;
}