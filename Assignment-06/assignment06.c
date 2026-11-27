
#include <stdio.h>

int fact_nr(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++)
        f *= i;
    return f;
}

int fact_r(int n) {
    if (n <= 1)
        return 1;
    return n * fact_r(n - 1);
}

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }

    printf("Without recursion: %d\n", fact_nr(n));
    printf("With recursion: %d\n", fact_r(n));

    return 0;
}

