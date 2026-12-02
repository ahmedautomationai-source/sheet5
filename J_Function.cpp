
#include <bits/stdc++.h>
#include <iomanip>
using namespace std;
void averg()
{
    int n;
    cin >> n;
    double x, count = 0, av = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        count += x;
    }
    av = count / n;
    cout << fixed << setprecision(7) << av;
}
int main()
{
    averg();
    return 0;
}
