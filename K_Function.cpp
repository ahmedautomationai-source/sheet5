
#include <bits/stdc++.h>
using namespace std;
int a[100005], b[100005], n, x, t = 0;
void solve()
{
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    t = x % n;
    for (int i = 0; i < n; i++)
    {
        b[(i + t) % n] = a[i];
    }

    for (int i = 0; i < n; i++)
    {

        cout << b[i] << " ";
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    cin >> x;
    solve();
    return 0;
}