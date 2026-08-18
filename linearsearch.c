#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a[5]={1,2,3,4,5};
    int ele=5;
    int i=0;
    while(i<5)
    {
        if(a[i]==ele)
        {
            printf("element found at %d position",i);
            exit(0);
        }
        i++;
    }
        if(i>=5)
        {
            printf("element not found");
            exit(0);
        }
     
     return 0;
}
