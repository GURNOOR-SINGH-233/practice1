#include<stdio.h>
int main()
{
    int i=2,num,prime=1;

    printf("enter the number: ");
    scanf("%d",&num);

    if (num<=1)
    {
        prime=0;
    }
else
{
    while (i<=num/2){
        if (num%i==0)
        {
            prime=0;
            break;
    }
    i++;
    }   
}
    if (prime)
    printf("is a prime number");
else
    printf("is not prime number");
    return 0;
}