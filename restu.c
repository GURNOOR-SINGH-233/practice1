#include<stdio.h>
int main()
{
    int order;
    int price;

    printf("1. noodles\n2. burger\n3. momos\n4. fries\n");
    printf("enter the order: ");
    scanf("%d",&order);

    switch (order)
    {
    case 1:
        printf("enter the price: ");
        scanf("%d",&price);
        printf("noodles price=%d",(price*80),"rupees");
        break;

        case 2:
        printf("enter the price: ");
        scanf("%d",&price);
        printf("burger price=%d",(price*25),"rupees");
        break;

        case 3:
        printf("enter the price: ");
        scanf("%d",&price);
        printf("momos price=%d",(price*40),"rupees");
        break;

        case 4:
        printf("enter the price: ");
        scanf("%d",&price);
        printf("fries price=%d",(price*50),"rupees");
        break;
    
    default:
    printf("not valid");
        break;
    }
}