#include <stdio.h>

int a[5];
int top=-1;

void push(int v){
    top++;
    a[top]=v;
}
void pop(){
    printf("deleted value : %d\n",a[top]);
    top--;
}
void peek(){
  printf("top value : %d\n",a[top]);  
}

int main()
{
    push(10);
    push(20); 
    push(30);
    push(40);
    push(50);
    peek();
    pop();
    pop();
    peek();
}