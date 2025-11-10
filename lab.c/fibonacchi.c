#include <stdio.h>
long long int fibonacchi(int a);
long long int fibonacchi(int a)
{
    if (a <= 1)
    {
        return a;
    }
    else
    {
        return fibonacchi(a - 1) + fibonacchi(a - 2);
    }
}

int main()
{

    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("%lld ", fibonacchi(i));
    }

    return 0;
}