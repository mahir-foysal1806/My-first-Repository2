#include <stdio.h>
void maximum(int a[], int b)
{
    int max = a[0];
    int min = a[0];
    for (int i = 0; i < b; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
        if (a[i] < min)
        {
            min = a[i];
        }
        int temp = max;
        max = min;
        min = temp;
    }

    for (int i = 0; i < b; i++)
    {

        printf("%d ", a[i]);
    }
}

int main()

{
    int b;
    scanf("%d", &b);
    int arr[b];

    for (int i = 0; i < b; i++)
    {
        scanf("%d", &arr[i]);
    }
    // minimum(arr, b);
    maximum(arr, b);

    return 0;
}