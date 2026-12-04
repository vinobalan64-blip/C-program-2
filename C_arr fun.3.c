#include <stdio.h>

int main()
{
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {3, 4, 5, 1, 2};
    int n = 5, i, j, flag = 0;

    for (i = 0; i < n; i++)
    {
        int *p = a + i;
        int *q = b;

        for (j = 0; j < n; j++)
        {
            if (*p != *q)
                break;

            p++;
            q++;

            if (p == a + n)
                p = a;
        }

        if (j == n)
        {
            flag = 1;
            break;
        }
    }

    if (flag)
        printf("Circular rotation");
    else
        printf("Not a circular rotation");

    return 0;
}
