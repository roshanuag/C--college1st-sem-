#include <stdio.h>

void fib(int n);

int main(){
  int n;
  printf("Enter the value of n: ");
  scanf("%d",&n);

  fib(n);
  return 0;
}

void fib(int n){
  int first = 0 , second =1 , next;

  for(int i=1;i<=n;i++){
    printf("%d",first);
    next = first+second;
    first=second;
    second = next;
  }


}