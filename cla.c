#include <stdio.h>
int main()
{
    int A, B;
    char ch;
    if (scanf("%d%c%d ", &A, &ch, &B) != 3)
    {
        return 1;
    }
    switch (ch)
    {
    case '+':
        printf("%d", A + B);
        break;
    case '-':
        printf("%d", A - B);
        break;
    case '*':
        printf("%d", A * B);
        break;

    case '/':

        printf("%lf", A / B);

        break;
    }

    return 0;
}