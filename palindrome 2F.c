#include <stdio.h>
#include <stdbool.h>

bool Palindrome(long int n) {
    if (n < 0) {
        return false;
    }

    long int original = n;
    long int rev = 0;

    while (n != 0) {
        long int ld = n % 10;
        rev = rev * 10 + ld;
        n = n / 10;
    }
    if(original == rev){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    long int m;
    long int a;
    printf("enter : ");
    scanf("%ld", &m);
    Palindrome(m);
     printf("%ld",Palindrome(m));
    if(Palindrome(m)){
        printf("\n%ld is a palindrome\n", m);
    } else {
        printf("\n%ld not a palindrome\n", m);
    }

}