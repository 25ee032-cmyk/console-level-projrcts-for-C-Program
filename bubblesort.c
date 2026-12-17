#include <stdio.h>

int main()
{
   int a[]={12,4,16,18,20,2,6,14,8,10,0};
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++){
       for(int j=0;j<sizeof(a)/sizeof(a[0])-1;j++){
           if(a[j]>a[j+1]){
               int temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
           }
           
       }
   }
    for(int i=0;i<sizeof(a)/sizeof(a[0]);i++){
        printf("%d,",a[i]);
    }
    return 0;
}