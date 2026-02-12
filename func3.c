#include<stdio.h>

    int swap(int a,int b)
    {
    int temp=a;
    a=b;
    b=temp;
    printf("after swaping=%d %d",a,b);
}

int main()
{
 int x,y;
 printf("enter the number: ");
 scanf("%d %d",&x,&y);
 swap(x,y);
}