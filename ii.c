#include<stdio.h>
int main()
{
    int marks,attendance;

    printf("enter the marks and attendance");
    scanf("%d%d",&marks,&attendance);

    if(marks>=40 && attendance>=75)
    {
        printf("student eligible for exam");
    }
    else
    {
        printf("student not eligible for exam");
    }
        return 0;
}