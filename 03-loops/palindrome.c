#include <stdio.h>

int main(){
    int n , rev =0, rem;
    int original;
    
    printf("Enter the value of n: ");
    scanf("%d",&n);
    original=n;


    while(n!=0){
        rem = n%10;
        rev = rev*10+rem;
        n/=10;
    }
    if(original==rev){
        printf("Palindrome");
    }else{printf("Not Palindrome");}
    return 0;
}