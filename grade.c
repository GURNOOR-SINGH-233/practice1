#include<stdio.h>
int main()
{
    int number;

    printf("enter the grade: ");
    scanf("%d",number);

    if(number>90)
    {
        printf("grade a");
    }
    else if (number>75 && number<89)
    {
        printf("garde b");
    }
    else if (number>50 && number<74)
    {
        printf("grade c");
    }
    else
    {
        printf("FAIL");
    }
    return 0;
}