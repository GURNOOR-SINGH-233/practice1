#include<stdio.h>

int add(int a,int b)
{
    return a+b;
}
int sub(int a, int b)
{
    return a-b;
}
int multi(int a,int b)
{
    return a*b;
}
int div(int a, int b)
{
    return a%b;
}

int main()
{
    int choice;
    int s,h;
    printf("1. addition");
    printf("\n2 substraction");
    printf("\n3 multiplication");
    printf("\n4 division");
    printf("\n enter the choice: ");
    scanf("%d",&choice);
    printf("enter the number: ");
    scanf("%d %d",&s,&h);

   switch (choice)
    {
    case 1:
        printf("add=%d",add(s,h));
        break;

    case 2:
        printf("sub=%d",sub(s,h));
        break;

    case 3:
        printf("multi=%d",multi(s,h));
        break;

    case 4:
        printf("div=%d",div(s,h));
        break;
    
    default:
    printf("not invalid");
        break;
    }
    return 0;
}