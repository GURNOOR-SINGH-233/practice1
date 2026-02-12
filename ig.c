#include<stdio.h>
int main()
{
    int num;

    printf("compare two numbers: ");
    scanf("%d",&num);

    if(num<10 && num>50)
    {
        printf("number is lie");
    }
    else
    {
        printf("number is not lie");
    }
    return 0;
}