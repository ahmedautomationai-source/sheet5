#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, ans = 0, sum = 0;
    cin >> n;
    for (long long i = 1; i <= n; i++)
    {
        sum += i;
        if (sum <= n)
        {
            ans = i;
        }
        else
        {
            break;
        }
    }
    cout << ans;

    return 0;
}
