#include <stdio.h>

int main()
{
   int a[]={12,4,16,18,20,2,6,14,8,10};
   
   for(int i=0;i<sizeof(a)/sizeof(a[0]);i++){
       int min=i;
       for(int j=i+1;j<sizeof(a)/sizeof(a[0]);j++){
           if(a[min]>a[j]){
               min=j;
           }
       }
       int temp=a[i];
       a[i]=a[min];
       a[min]=temp;
   }
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++){
        printf("%d ",a[i]);
    }
    return 0;
}