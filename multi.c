#include<stdio.h>
int main()
{
    int n,i;
    printf("enter the value: ");
    scanf("%d",&n); 

    for(i=n; i<=5; i++)
    {
    printf("%d x %d=%d\n",n,i,(n*i));
    }
    return 0;
}