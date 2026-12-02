
#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int s = i; s < n; s++)
        {
            cout << " ";
        }
        for (int j = 1; j < i * 2; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    for (int i = n; i >= 1; i--)
    {
        for (int s = n; s >= i + 1; s--)
        {
            cout << " ";
        }
        for (int j = 1; j < i * 2; j++)
        {
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}