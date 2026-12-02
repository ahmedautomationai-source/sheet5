
#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, a, b, x;
    int count = 0;
    cin >> n >> a >> b;
    int mn = min(a, b);
    int mx = max(a, b);
    for (int i = 1; i <= n; i++)
    {
        x = i;
        int sum = 0;
        while (x > 0)
        {
            sum += x % 10;
            x /= 10;
        }
        if (sum >= mn && sum <= mx)
        {
            count += i;
        }
    }

    cout << count;
    return 0;
}
