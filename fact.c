#include<stdio.h>
int main()
{
    int i,a;
    int fact=1;

    printf("enter the number: ");
    scanf("%d",&a);

    for ( i = a; i >=10; i--)
    {
        fact=fact*i;
    }
    printf("fictorial=%d",fact);
}