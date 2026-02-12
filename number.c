#include<stdio.h>
int main()
{
    int num;

    printf("enter the number: ");
    scanf("%d",&num);

    if(num % 3 ==0 && num % 7 ==0)
    {
        printf("divide the both 3 and 7");
    }
    else if (num % 7 == 0)
    {
        printf("divide the 7");
    }
    else if (num % 3 == 0)
    {
        printf("divide the 3");
    }
    else
    {
        printf("not divide any number");
    }
    return 0;
}