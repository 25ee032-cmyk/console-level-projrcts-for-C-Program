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
    
    int b[n][m];
    printf("ele:");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&b[i][j]);
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",b[i][j]);
            
        }
      printf("\n");
    }
    int add[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            add[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("***********\n");
      for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",add[i][j]);
            
        } 
        printf("\n");
      }
}