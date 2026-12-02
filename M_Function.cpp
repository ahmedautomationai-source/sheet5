
#include <bits/stdc++.h>
using namespace std;
int a[100005];
int n;
void solve()
{
    int count = 0;
    sort(a, a + n);
    for (int i = 0; i < n; i++)
    {
        if (a[i] == a[i + 1])
        {
            count++;
        }
    }
    cout << n - count << " ";
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    solve();

    return 0;
}