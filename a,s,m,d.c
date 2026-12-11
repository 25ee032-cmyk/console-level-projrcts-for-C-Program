

#include <stdio.h>
void add();
void sub();
void mul();
void div();

void add() {
	int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("add=%d\n",a+b);
}
void sub() {
	int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("sub=%d\n",a-b);
}
void mul() {
	int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("mul=%d\n",a*b);
}
void div() {
	int a,b;
	printf("Enter two number :");
	scanf("%d %d",&a,&b);
	printf("div=%d\n",a/b);
}

int main()
{
	add();
	sub();
	mul();
	div();
	return 0;

}