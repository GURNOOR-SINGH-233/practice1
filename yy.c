#include<stdio.h>
int main()
{
    int marks,attendance;

    printf("enter the marks and attendance");
    scanf("%d%d",&marks,&attendance);

    if(marks>=80 && attendance>=75)
    {
        printf("eligible for scholarship");
    }
    else
    {
        printf("not eligible for scholarship");
    }
    return 0;
}