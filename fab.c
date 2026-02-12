#include<stdio.h>
int main()
{
    int h,i;
    int a=0,b=1,c;

    printf("enter the fibonacci: ");
    scanf("%d",&h);

    for (i=1;i<=h;i++)
    {
        printf("%d\n",a);
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}