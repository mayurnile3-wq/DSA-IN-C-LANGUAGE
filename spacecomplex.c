#include<stdio.h>
void sqaure(int num)
{
    printf("\nsize of num var:-%d",sizeof(num));
    printf("\nsize of data type:-%d",sizeof(int));
    printf("\nsquare of num is:-%d",num*num);
}
int main()
{
    int num=5;
    sqaure(num);
    return 0;
}