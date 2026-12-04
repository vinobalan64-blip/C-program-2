#include <stdio.h>

void rotateLeft(int *arr, int n, int k)
{
    k = k % n;
    while (k--)
    {
        int temp = *arr;

        int *ptr = arr;
        while (ptr < arr + n - 1)
        {
            *ptr = *(ptr + 1);
            ptr++;
        }

        *(arr + n - 1) = temp;
    }
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int n = 5, k = 2;

    rotateLeft(arr, n, k);

    printf("Rotated array: ");
    for (int *p = arr; p < arr + n; p++)
        printf("%d ", *p);

    return 0;
}
