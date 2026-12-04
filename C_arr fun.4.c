#include <stdio.h>

int main()
{
    int arr[] = {3, -2, 5, -7, 1, -4};
    int n = 6;
    int *p, *q;
    int temp;

    p = arr;

    for (q = arr; q < arr + n; q++)
    {
        if (*q < 0)
        {
            temp = *p;
            *p = *q;
            *q = temp;
            p++;
        }
    }

    printf("Rearranged array: ");
    for (p = arr; p < arr + n; p++)
        printf("%d ", *p);

    return 0;
}
