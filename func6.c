#include<stdio.h>
int num(int a)
{
    if (a%2==0)
    {
        printf("this is even number");
    }
    else 
    {
        printf("this is odd number");
    }
}
int square(int a)
{
    return a*a;
}
int cube(int a)
{
    return a*a*a;
}
int main()
{
    int choice;
    int s;
    printf("1. odd and even");
    printf("\n2. square");
    printf("\n3. cube");
    printf("enter the choice: ");
    scanf("%d",&choice);
    printf("enter the number: ");
    scanf("%d",&s);

    switch (choice)
    {
    case 1:
       num(s);
        break;

    case 2:
        printf("square=%d",square(s));
        break;

    case 3:
        printf("cube=%d",cube(s));
        break;
    
    default:
    printf("no valid");
        break;
    }
}