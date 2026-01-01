#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int a, b, sum = 0, evensum = 0, oddsum = 0;
    cin >> a >> b;
    if (a > b)
    {
        swap(a, b);
    }
    for (int i = a; i <= b; i++)
    {
        sum += i;
        if (i % 2 == 0)
        {
            evensum += i;
        }
        else if (i % 2 != 0)
        {
            oddsum += i;
        }
    }
    cout << sum << endl;
    cout << evensum << endl;
    cout << oddsum << endl;

    return 0;
}