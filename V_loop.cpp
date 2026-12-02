
#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    int x = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= 3; j++)
        {

            cout << x << " ";
            x++;
            if (x % 4 == 0)
            {
                x++;
            }
        }
        cout << "PUM" << "\n";
    }
    return 0;
}

