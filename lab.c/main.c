#include <stdio.h>
int main()
{
    int n, is_prime = 1;
    scanf("%d", &n);
    if (n < 2)
    {
        printf("No");
    }

    else
    {
        for (int i = 2; i < n; i++)
        {

            is_prime = 1;
            if (n % i == 0)
            {

                is_prime = 0;
                break;
            }
        }
        if (is_prime)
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