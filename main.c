#include<stdio.h>
int main()
{
    char name[50];
    int roll;
    float marks;
    char grade;
    
    printf("enter studnt name\n: ");
    scanf("%s",name);

    printf("enter roll number\n: ");
    scanf("%d",&roll);

    printf("enter the marks\n: ");
    scanf(" %f",&marks);

    printf("enter the grade\n:");
    scanf(" %s",&grade);

    printf("/n student details:/n");
    printf("name:%s\n",name);
    printf("roll:%d\n",roll);
    printf("marks:%f\n",marks);
    printf("grade:%c\n",grade);
}