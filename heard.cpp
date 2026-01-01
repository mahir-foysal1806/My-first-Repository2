#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    bool isHEARD = false;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 1)
        {
            isHEARD = true;
            break;
        }
    }
    if (isHEARD)
    {
        cout << "HARD" << endl;
    }
    else
    {
        cout << "EASY" << endl;
    }

    return 0;
}