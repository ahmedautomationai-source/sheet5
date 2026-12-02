#include <bits/stdc++.h>
using namespace std;
void solve()
{
    int n;
    long long x, sum = 0;
    cin >> x >> n;
    if (n == 1 || n == 0)
    {
        sum = 0;
    }
    if (n == 3 || n == 2)
    {
        sum = x * x;
    }
    if (n == 5 || n == 4)
    {

        sum = x * x + x * x * x * x;
    }
    if (n == 7 || n == 6)
    {

        sum = x * x + x * x * x * x + x * x * x * x * x * x;
    }
    if (n == 9 || n == 8)
    {
        sum = x * x + x * x * x * x + x * x * x * x * x * x + x * x * x * x * x * x * x * x;
    }

    if (n == 10)
    {

        sum = x * x + x * x * x * x + x * x * x * x * x * x + x * x * x * x * x * x * x * x + x * x * x * x * x * x * x * x * x * x;
    }
    cout << sum;
}

int main()
{
    solve();
    return 0;
}
/*void solve() ===========================      دا الصح حتى لو عايز ترفع لاي اس

{
    int x, n;
    long long sum = 0;
    cin >> x >> n;
    for (int i = 2; i <= n; i += 2)
    {
        long long p = 1;
        for (int j = 0; j < i; j++)
            p *= x;
        sum += p;
    }
    cout << sum;
}*/