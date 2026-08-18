#include<stdio.h>
int main()
{
    int num1,num2;
    printf("enter num1=");
    scanf("%d",&num1);
    printf("enter num2=");
    scanf("%d",&num2);
    num1=num1+num2;
    num2=num1-num2;
    num1=num1-num2;
    printf("\nnew num1 is :-%d",num1);
    printf("\nnew num2 is :-%d",num2);

  return 0;  
}
