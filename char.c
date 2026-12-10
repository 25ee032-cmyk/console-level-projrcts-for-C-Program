#include <stdio.h>

int main()
{
    int n=5;
    int m=5;
    char ch='a';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            printf("%c ",ch);
              ch++;
        }
      
         printf("\n");
    }
    
}