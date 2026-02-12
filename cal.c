#include<stdio.h>
int main()
{
    int a,b,choice;
    printf("1. addition\n2. multiplication\n3. division\n4. substraction\n");
    printf("enter a choice: ");
    scanf("%d",&choice);

    printf("enter the two numbers: ");
    scanf("%d %d",&a,&b);

    switch (choice)
    {
    case 1:
        printf("add=%d",(a+b));
        break;

    case 2:
        printf("multi=%d",(a*b));
        break;

    case 3:
        printf("divide=%d",(a/b));
        break;

    case 4:
        printf("sub=%d",(a-b));
        break;
    
    default:
    printf("not invalid");
        break;
    }
    return 0;
}