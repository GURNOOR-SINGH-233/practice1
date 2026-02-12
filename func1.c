#include<stdio.h>
    int sum( int a, int b)
    {
        printf("%d %d",a,b);
    return a+b;
    }
    int main()
    {
        int e,h;
        printf("enter the value: ");
        scanf("%d %d",&e,&h);
        printf("sum=%d",sum(e,h));
    }
