
#include <bits/stdc++.h>
using namespace std;
int a[10005];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int max_divisors = 0;
    int num = 0;
    for (int i = 0; i < n; i++)
    {
        int count = 0;
        for (int j = 1; j <= a[i]; j++)
        {
            if (a[i] % j == 0)
            {
                count++;
            }
        }
        if (count > max_divisors ||
            (count == max_divisors && a[i] > num))
        {
            max_divisors = count;
            num = a[i];
        }
    }
    cout << "The number that has the maximum number of divisors : " << num << "\n";
    return 0;
}