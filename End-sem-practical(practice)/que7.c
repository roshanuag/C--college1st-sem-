#include <stdio.h>

int main(){
    float unit,bill;
    printf("Enter the units;");
    scanf("%f",&unit);

    if(unit<=1000){
        bill = unit*5.0;
    }
    else if(unit>100&unit<=2000){
        bill = unit*6.0;
    }
    else if(unit>2000){
        bill=unit*7.0;
    }
    else{
        printf("Invalid!!");
    }
    printf("The bill is%f",bill);
    return 0;
}
