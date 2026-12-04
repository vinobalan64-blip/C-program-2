#include <stdio.h>

int main() {
    int n, sum = 0, *p;

    scanf("%d", &n);
    int a[n - 1];

    for (int i = 0; i < n - 1; i++)
        scanf("%d", &a[i]);

    for (p = a; p < a + n - 1; p++)
        sum += *p;

    printf("Missing number = %d", n * (n + 1) / 2 - sum);

    return 0;
}
