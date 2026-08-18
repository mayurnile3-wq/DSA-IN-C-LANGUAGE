#include<stdio.h>
int square(int num)
{
    return num*num;
}
int main()
{
    int a;
    printf("enter the number:-");
    scanf("%d",&a);
    square(a);
    printf("sqaure of a is %d",square(a));
    return 0;
}