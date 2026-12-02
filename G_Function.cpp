
#include <bits/stdc++.h>
using namespace std;
int mnmx()
{
    int a, n;
    cin >> a;
    int mn = 1e6;
    int mx = 0;
    for (int i = 1; i <= a; i++)
    {
        cin >> n;
        if (n < mn)
        {
            mn = n;
        }
        if (n > mx)
        {
            mx = n;
        }
    }
    cout << mn << " " << mx;
    return 0;
}
int main()
{
    mnmx();
    return 0;
}
