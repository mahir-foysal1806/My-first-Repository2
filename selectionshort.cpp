#include <iostream>
#include <algorithm>
using namespace std;
void selection_short(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int shorted_index = i;
        for (int j = i + 1; i < n; j++)
        {
            if (arr[j] < arr[shorted_index])
            {
                shorted_index = j;
            }
        }
        swap(arr[i], arr[shorted_index]);
    }
}

int main()
{
    int n;
    cin >> n;

    int arr[n];
    
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    selection_short(arr, n);
    return 0;
}