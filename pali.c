#include<stdio.h>
int main()
{
    int original,n,reverse=0,digit;

    printf("enter the palindrome: ");
    scanf("%d",&n);

    original=n;
    while (n>0)
    {
        digit=n%10;
        reverse =reverse*10+digit;
        n=n/10;
    }
    if(reverse==original)
    {
        printf("it is palindrome");
    }
    else 
    {
        printf("is not palindrome");
    }
    return 0;
}