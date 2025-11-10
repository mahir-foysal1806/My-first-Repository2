#include <iostream>

int Ackm(int m, int n)
{
    if (m == 0)
        return n + 1;

    if (m > 0 && n == 0)
        return Ackm(m - 1, 1);

    if (m > 0 && n > 0)
    {
        return Ackm(m - 1, Ackm(m, n - 1));
    }
    return 0;
}

int main()
{

    std::cout << Ackm(0, 1);
}