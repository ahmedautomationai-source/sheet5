
#include <bits/stdc++.h>
using namespace std;
int a[1005][1005];
void solve()
{
    int n, x, y;

    cin >> n >> x >> y;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cin >> a[i][j];
        }
    }

    for (int j = 1; j <= n; j++)
    {
        swap(a[x][j], a[y][j]);
    }

    for (int i = 1; i <= n; i++)
    {
        swap(a[i][x], a[i][y]);
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}