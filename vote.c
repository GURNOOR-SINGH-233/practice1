#include<stdio.h>
int main()
{
    int vote;

    printf("enter teh vote: ");
    scanf("%d",&vote);

    if(vote>18)
    {
        printf("eligible for vote");
    }
    else
    {
        printf("note eligible for vote");
    }
    return 0;
}