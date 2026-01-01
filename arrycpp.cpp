#include <iostream>
#include <vector>
using namespace std;

void combineArray(int arr[], int N, int arr2[], int N2)
{
    int newSize = N + N2;
    int newArr[newSize];

    for (int i = 0; i < N; i++)
        newArr[i] = arr[i];

    for (int i = 0; i < N2; i++)
        newArr[N + i] = arr2[i];

    for (int i = 0; i < newSize; i++)
        cout << newArr[i] << " ";
    cout << endl;
}

int main()
{
    int N, N2;
    cin >> N >> N2;

    int arr[N], arr2[N2];

    for (int i = 0; i < N; i++)
        cin >> arr[i];

    for (int i = 0; i < N2; i++)
        cin >> arr2[i];

    combineArray(arr, N, arr2, N2);

    return 0;
}
