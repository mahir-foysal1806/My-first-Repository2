#include <stdio.h>
long long int factorial(int a);
long long int factorial(int a)
{
    long long int fact, result = 1;
    if (a == 0 || a == 1)
    {
        return 1;
    }
    else
    {
        return a * factorial(a - 1);
    }
}

int main()
{
    int num;

    scanf("%d", &num);

    printf("%lld", factorial(num));
    return 0;
}