#include <stdio.h>

void add();
void sub();
void mul();
void div();

void add() {
	int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("add = %d\n",a+b);
}
void sub() {
    int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("sub = %d\n",a-b);
}
void mul() {
	int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("mul = %d\n",a*b);
}
void div() {
	int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("div = %d\n",a/b);
}

int main(){
    
    char n;
   int a=1;
    while(a!=0){
        printf("Enter +,-,*,/ :");
    scanf(" %c",&n);
    if(n=='e'){
        printf("Exist..");
        break;
    }
   switch(n){
       case'+':
       add();
       break;
       case'-':
       sub();
       break;
       case'*':
       mul();
       break;
       case'/':
       div();
       break;
       printf("Exist\n");
   }
   a++;
}

   
	
	return 0;

}