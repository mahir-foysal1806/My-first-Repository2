// #include <stdio.h>
// int main()
// {
//     int n;
//     scanf("%d", &n);

//     int arr[n];
//     for (int i = 0; i < n; i++)
//     {
//         scanf("%d", &arr[i]);
//     }

//     int revarry[n];

//     for (int i = i; i < n; i++)
//     {
//         revarry[i] = arr[n - 1 - i];
//     }

//     int ispal = 1;

//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] != revarry[i])
//         {
//             ispal = 0;
//             break;
//         }
//     }

//     if (ispal)
//     {
//         printf("YES\n");
//     }
//     else
//     {
//         printf("NO\n");
//     }

//     return 0;
// }

#include <stdio.h>
int main()
{
    int n, ispal = 1;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n / 2; i++)
    {
        if (arr[i] != arr[n - i - 1])
        {
            ispal = 0;
            break;
        }
    }

    if (ispal)
    {
        printf("YES\n");
    }
    else
    {
        printf("NO\n");
    }

    return 0;
}