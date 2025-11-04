#include <stdio.h>

int main()
{
    int n;
    int a, b, c;

    if (scanf("%d", &n) != 1)
    {
        return 1;
    }

    for (int i = 0; i < n; i++)
    {

        if (scanf("%d %d %d", &a, &b, &c) != 3)
        {

            continue;
        }

        if (a + b == c || b + c == a || a + c == b)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }

    return 0;
}