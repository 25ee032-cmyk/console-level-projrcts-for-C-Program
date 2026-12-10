#include <stdio.h>

int main()
{
    int n=5;
    int m=5;
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==j || i+j==6){
                printf("#");
            }
            else{
                printf("0");
            }
              
        }
      
         printf("\n");
    }
    
}