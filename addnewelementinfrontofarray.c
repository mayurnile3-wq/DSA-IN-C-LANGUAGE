#include<stdio.h>
int main()
    {
        int a[5]={1,2,3,4,5};
        int i;
        a[5]=6;
        for(i=0;i<6;i++)
        {
         printf("%d",a[i]);   
        }
  
        return 0;
    } 
