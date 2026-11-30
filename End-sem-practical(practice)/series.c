#include <stdio.h>

int main(){
    int i, j, n;
    double sum = 0, fact, p;

    printf("Enter the value of n:");
    if (scanf("%d", &n) != 1 || n < 1) {
        printf("Please enter a positive integer.\n");
        return 1;
    }

    for (i = 1; i <= n; i++) {
        fact = 1;
        p = 1;
        for (j = 1; j <= i; j++) {
            fact = fact * j;
            p = p * (2 * i - 1);
        }
        sum = sum + p / fact;
    }

    printf("%.4lf is the sum\n", sum);
    return 0;
}
