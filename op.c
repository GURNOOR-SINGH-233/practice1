#include<stdio.h>
int main()
{
    int salary;

    printf("enter the bonus");
    scanf("%d",&salary);

    if(salary>=30000)
    {
        printf("bonus eligible for employes");
    }
    else
    {
        printf("bonus not eligible for employes");
    }
        return 0;
}