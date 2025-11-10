#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int M, N;
    cin >> M >> N;
    int arry[M][N];
    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cin >> arry[i][j];
        }
    }

    // for (int i = 0; i < M; i++)
    // {
    //     for (int j = 0; j < N; j++)
    //     {
    //         swap(arry[0][j], arry[i + 2][j]);
    //     }
    // }

    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < N; j++)
        {
            cout << arry[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}