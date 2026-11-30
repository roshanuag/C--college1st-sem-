#include <stdio.h>

int main(){

    int i ,x,y,temp;    
    double sum_even=0 , sum_odd = 0;

    printf("Enter the value of x and y:");
    scanf("%d%d",&x,&y);

    if(x>y){
        temp=x;
        x=y;
        y=temp;
    }
    for(i=x;i<=y;i++){
        if(i%2==0){
            sum_even+=i;
        }else{sum_odd+=i;}
    }

    printf("sum of even numbers is %.4lf\n",sum_even);
    printf("sum of odd numbers is %.4lf\n",sum_odd);

    return 0;
}