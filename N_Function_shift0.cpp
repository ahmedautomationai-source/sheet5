
#include <bits/stdc++.h>
using namespace std;
int a[1005], b[1005];
void solve()
{
    int n, j = 1;

    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }

    for (int i = 1; i <= n; i++)
    {

        if (a[i] != 0)
        {
            b[j] = a[i];
            j++;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        cout << b[i] << " ";
    }
    cout << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}