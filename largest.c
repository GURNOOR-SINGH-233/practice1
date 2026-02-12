#include<stdio.h>
int main()
{
    int a,b,c;

    printf("enter the number: ");
    scanf("%d",&a,&b,&c);

    if(a>b)
    {
        if(a>c)
        printf("A is largest");
    else
        printf("C is largest");
    }
    else
    {
        if(b>c)
        printf("B is largest");
    else
        printf("C is largest");
    }
    return 0;
}