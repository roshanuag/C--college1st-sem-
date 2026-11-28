#include <stdio.h>

int main(){
    float basic_sal,hra,ta,da,total_sal;
    printf("Enter the basic salary:");
    scanf("%f",&basic_sal);

    hra=basic_sal/100*3;
    da = basic_sal/100*3;
    ta = basic_sal/100*5;

    total_sal=basic_sal+hra+ta+da;
    printf("%f is the total salary",total_sal);
    return 0;
}