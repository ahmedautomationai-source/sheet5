#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a[10005], b[10005];
    int n, m, count = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int j = 1; j <= m; j++)
    {
        cin >> b[j];
    }
    int j = 1;
    for (int i = 1; i <= n; i++)
    {
        if (a[i] == b[j])
        {
            j++;
        }
    }
    
    if (j == m +1)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    return 0;
}
