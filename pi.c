#include<stdio.h>
int main()
{
    int a,b;
    int multiply;
    float divide;

    printf("enter two numbers: ");
    scanf("%d %d",&a,&b);

    multiply=a*b;
    divide=(float)a/b;

    printf("multiplication=%d\n",multiply);
    printf("division=%.2f\n",divide);

    return 0;
}