#include <iostream>
#include <cmath>
using namespace std;
void equation2(long long int X)
{
    int power = log2(X);
    bool result = X == pow(2, power);

    if (result)
        cout << "YES";
    else
        cout << "NO";
}
int main()
{
    long long int X;

    cin >> X;

    equation2(X);
}