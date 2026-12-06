#include <stdio.h>

int main(){
    int sum =0,n,rem=0;
    printf("Enter the value of n:");
    scanf("%d",&n);
    if(n<0){
        n=-n;
    }

    while(n!=0){
        rem=n%10;
        sum=sum+rem;
        n=n/10;
    }
    printf("Sum is %d\n",sum);
    return 0;
}