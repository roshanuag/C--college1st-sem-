#include <stdio.h>

void nCr(int n, int r);
long long fact(int n);

int main() {
    char ui;

    while (1) {
        int n, r;
        printf("Enter the value of n and r: ");
        scanf("%d %d", &n, &r);

        nCr(n, r);

        printf("\nAsk again? (y/n): ");
        scanf(" %c", &ui);

        if (ui != 'y' && ui != 'Y') {
            break;
        }
    }

    return 0;
}

long long fact(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * fact(n - 1);
    }
}

void nCr(int n, int r) {
    long long ans = fact(n) / (fact(r) * fact(n - r));
    printf("The value of %dC%d is : %lld\n", n, r, ans);
}