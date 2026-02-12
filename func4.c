#include<stdio.h>
    int fact(int a)
    {
    int i,fact=1;
     for ( i = a; i >=1; i--)
    {
        fact=fact*i;
    }
    printf("fictorial=%d",fact);
}
int main()
{
    int x;
    printf("enter the numbers: ");
    scanf("%d",&x);
    fact(x);
}