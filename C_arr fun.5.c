#include <stdio.h>

int main()
{
    int a[] = {1, 2, 2, 3, 1, 4};
    int n = 6, i, j;
    int *p, *q;

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (*(a + i) == *(a + j))
            {
                for (; j < n - 1; j++)
                    *(a + j) = *(a + j + 1);
                n--;
                j--;
            }
        }
    }

    printf("Array: ");
    for (p = a; p < a + n; p++)
        printf("%d ", *p);

    printf("\nSize: %d", n);

    return 0;
}
