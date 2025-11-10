#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);
    }
    int max_index = 0;
    int min_index = 0;

    for (int i = 0; i < N; i++)
    {
        if (arr[max_index] < arr[i])
        {
            max_index = i;
        }
        if (arr[min_index] > arr[i])
        {
            min_index = i;
        }
    }

    int temp = arr[max_index];
    arr[max_index] = arr[min_index];
    arr[min_index] = temp;

    for (int i = 0; i < N; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
