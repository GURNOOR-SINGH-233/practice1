#include<stdio.h>
int main()
{
    int temp;
     printf("enter the temp: ");
     scanf("%d",&temp);

     if(temp<10)
     {
        printf("cold");
     }
     else if (temp>10 && temp<25)
     {
        printf("normal");
     }
     else
     {
        printf("hot");
     }
     return 0;
}