#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n, a[100005], count = 0;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
        {
            bool ok = true;
            for (int k = i; k <= j - 1; k++)
            {

                if (a[k] > a[k + 1])
                {
                    ok = false;
                }
            }
            if (ok)
            {
                count++;
            }
        }
    }
    cout << count << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t > 0)
    {
        solve();
        t--;
    }

    return 0;
}