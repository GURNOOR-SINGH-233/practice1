#include<stdio.h>
int main()
{
    int ticket;

    printf("enter the movie tick: ");
    scanf("%d",&ticket);

    if(ticket<12)
    {
        printf("%d",ticket*100,"rupees");
    }
    else if (ticket>12 && ticket<60)
    {
        printf("%d",ticket*200,"rupees");
    }
    else
    {
        printf("%d",ticket*150,"rupees");
    }
    return 0;
}