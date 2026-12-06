#include <stdio.h>
int fib(int n);

int main(){
  int n;
  printf("Enter the value of n: ");
  scanf("%d",&n);
  
  for(int i=0;i<n;i++){
    printf("%d ",fib(i)); 
  }
}
int fib(int n){

  if(n==0||n==1){
    return n;
  
  }
  else{
    return(fib(n-1)+fib(n-2));
  }
  }
