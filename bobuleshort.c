    #include <stdio.h>
    int main()
    {
        int b;
        scanf("%d", &b);
        int arr[b];
        for (int i = 0; i < b; i++)
        {
            scanf("%d", &arr[i]);
        }
     
        for (int i = 0; i < b - 1; i++)
        {
            for (int j = 0; j < b - 1 - i; j++)
            {
     
                if (arr[j] > arr[j + 1])
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
        }
        for (int i = 0; i < b; i++)
        {
            printf("%d ", arr[i]);
        }
     
        return 0;
    }