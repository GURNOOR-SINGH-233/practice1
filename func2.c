#include<stdio.h>
    int square(int a)
    {
        printf("%d",a);
    return a*a;
}

int main()
{
    int x;
    printf("enter the number: ");
    scanf("%d",&x);
    printf("square=%d",square(x));
}