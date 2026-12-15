#include <stdio.h>

int main()
{
    int n,m;
    scanf("%d %d",&n,&m);
    
    int a[n][m];
    printf("ele:");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",a[i][j]);
            
        }
      printf("\n");
    }
    printf("******\n");
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(i==j || i+j==n-1)
            sum=sum+a[i][j];
            
        }
    }
    printf("%d",sum);
    
}