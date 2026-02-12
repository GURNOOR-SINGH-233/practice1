#include<stdio.h>
int main()
{
    int a,b;
    int rel_op;

    printf("compare two numbers");
    scanf("%d%d",&a,&b);
    rel_op=a>b;
    printf("rel_op=%d",rel_op);

    return 0;
}