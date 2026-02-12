#include<stdio.h>
int main()
{
    int a,b;
    int sum;
    float average;

    printf("enter two numbers: ");
    scanf("%d %d",&a,&b);

    sum=a+b;
    average=sum/2.0;

    printf("sum=%d\n",sum);
    printf("average=%.2f\n",average);

    return 0;
}