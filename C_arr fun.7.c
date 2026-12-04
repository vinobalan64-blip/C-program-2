#include <stdio.h>

int main() {
    int n, max = 1, len = 1, *p;

    scanf("%d", &n);
    int a[n];

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (p = a + 1; p < a + n; p++) {
        if (*p > *(p - 1))
            len++;
        else
            len = 1;

        if (len > max)
            max = len;
    }

    printf("Length = %d", max);

    return 0;
}
