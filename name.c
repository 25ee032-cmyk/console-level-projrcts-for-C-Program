#include<stdio.h>


int main(){
    int n=5;
    int m=5;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(j==1||j==5||(i==j&& i<=3)||(i+j==6&& i==2)){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
}