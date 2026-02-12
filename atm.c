#include<stdio.h>
int main ()
{
    int choice;
    float balance=1500,amount;
    printf("1. balance\n2. deposit\n3. withdraw\n4. exit\n");
    printf("enter a choice: ");
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        printf("balance=%f",balance);
        break;

    case 2:
        printf("enter teh deposit amount: ");
        scanf("%f",&amount);
        balance +=amount;
        printf("update amount=%f",balance);
        break;

    case 3:
        printf("enter the withdraw amount: ");
        scanf("%f",&amount);
        if(amount<=balance)
        {
            balance -= amount;
            printf("show balance=%f",balance);
        }
        else{
            printf("not show balance");
        }
        break;
    
    default:
    printf("exit");
        break;
    }
}