#include <stdio.h>

void add();
void sub();
void mul();
void div();

void add(int a,int b) {
	
	printf("add = %d\n",a+b);
}
void sub(int a,int b) {
	printf("sub = %d\n",a-b);
}
void mul(int a,int b) {
	
	printf("mul = %d\n",a*b);
}
void div(int a,int b) {
	
	printf("div = %d\n",a/b);
}

int main(){
    
    int n,m;
    scanf("%d %d",&n,&m);
    
	add(n,m);
	sub(n,m);
	mul(n,m);
	div(n,m); 
	
	return 0;

}