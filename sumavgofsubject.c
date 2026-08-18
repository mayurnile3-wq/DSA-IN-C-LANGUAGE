#include<stdio.h>
int main()
{
    int i,marks[5];
    int sum=0;
    int avg=0;
    for(i=1;i<=5;i++)
    {
        printf("\n enter the marks %d=",i);
        scanf("%d",&marks[i]);


        sum=sum+marks[i];
    }
  
   avg=sum/5;
   printf("\n%d",sum);
   printf("\n%d",avg);

 return 0;   
}