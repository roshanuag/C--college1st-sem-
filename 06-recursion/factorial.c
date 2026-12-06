#include <stdio.h>

int fact(int n);

int main(){
    int n ,factorial;
    printf("Enter the number: ");
    scanf("%d",&n);

    factorial = fact(n);
    printf("%d\n", factorial);
    return 0;
}

int fact(int n ){
    if(n==0||n==1){
        return 1;
    }
    return n * fact(n-1);
}