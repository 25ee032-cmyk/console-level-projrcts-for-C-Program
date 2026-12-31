#include <stdio.h>

int a[100];
int top=-1;

void push(int v){
    top++;
    a[top]=v;
    printf("inserted+++++ value : %d\n",a[top]);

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
    while(1){
        int operation = 0;
        printf("1.push\n2.pop\n3.peek\n4.exit\n");
        scanf("%d",&operation);
        switch(operation){
            case 1:
                int data = 0;
                scanf("%d",&data);
                push(data);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
                
            case 4:
                return 0;
            
        }
    }
    return 0;
}