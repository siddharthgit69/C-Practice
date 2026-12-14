#include <stdio.h>

void MaxMin(int A[], int low, int high, int *max, int *min)
{
    int mid;
    int max1, min1, max2, min2;


    if (low == high)
    {
        *max = *min = A[low];
        return;
    }


    if (high == low + 1)
    {
        if (A[low] > A[high])
        {
            *max = A[low];
            *min = A[high];
        }
        else
        {
            *max = A[high];
            *min = A[low];
        }
        return;
    }


    mid = (low + high) / 2;


    MaxMin(A, low, mid, &max1, &min1);


    MaxMin(A, mid + 1, high, &max2, &min2);


    *max = (max1 > max2) ? max1 : max2;
    *min = (min1 < min2) ? min1 : min2;
}

int main()
{
    int A[100], n, i;
    int max, min;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    MaxMin(A, 0, n - 1, &max, &min);

    printf("Maximum element = %d\n", max);
    printf("Minimum element = %d\n", min);

    return 0;
}