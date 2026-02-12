#include<stdio.h>
int main()
{
    int unit;

    printf("enter the unit: ");
    scanf("%d",&unit);

    if(unit<100)
    {
        printf("%d",unit*2,"rupees");
    }
    else if (unit>=100 && unit<200)
    {
        printf("%d",unit*3,"rupees");
    }
    else
    {
        printf("%d",unit*5,"rupees");
    }
    return 0;
}