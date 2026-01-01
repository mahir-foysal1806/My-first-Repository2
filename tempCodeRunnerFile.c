#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arry[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arry[i]);
    }
    for (int i = 0; i < n; i++)
    {
        if (arry[i] == 0)
        {
            printf("HARD");
            break;
        }
        else{
            printf("EASY");
        }
    }
}