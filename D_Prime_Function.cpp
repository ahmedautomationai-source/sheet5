#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    cin >> n;

    if (n == 1)
    {
        cout << "NO" << "\n";
        return;
    }
    for (int i = 2; i * i <= n; i++)
    {
        if (n != 2 && n % i == 0)
        {
            cout << "NO" << "\n";
            return;
        }
    }
    cout << "YES" << "\n";
}

int main()
{
    int t;
    cin >> t;
    while (t > 0)
    {
        solve();
        t--;
    }
    return 0;
}
