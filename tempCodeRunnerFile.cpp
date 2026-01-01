#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a;
    cin >> a;
    int count = 0;
    while (a > 0)
    {
        int v;
        cin >> v;
        int hen = 2;
        int cow = 4;
        if (v > hen)
        {
            v = v - cow;
            count++;
        }
        else
        {
            v = v - hen;
            count++;
        }
    }
    cout<<count<<endl;
}


