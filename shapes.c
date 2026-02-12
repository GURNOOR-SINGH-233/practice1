#include<stdio.h>
int main()
{
    int choice;
    int area;
    int r;
    int l,b;
    int base,height;
    printf("1. circle\n2. rectangle\n3. triangle\n");
    printf("enter the choice: ");
    scanf("%d",&choice);

    switch (choice)
    {
    case 1:
        printf("enter the radius: ");
        scanf("%d",&r);
        area=3.14*r*r;
        printf("circle=%d","circle");
        break;

    case 2:
        printf("enter the length and breath: ");
        scanf("%d %d",&l,&b);
        area=l*b;
        printf("rectangle=%d","rectangle");
        break;

    case 3:
        printf("enter the breath and height: ");
        scanf("%d %d",&base,&height);
        area=0.5*base*height;
        printf("triangle=%d","triangle");
        break;
    
    default:
    printf("not invalid");
        break;
    }
}