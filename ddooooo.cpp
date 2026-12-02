#include <bits/stdc++.h>
using namespace std;
int n;
void bnr();
void bnr()
{

    string bin = "";
    while (n > 0)
    {
        bin += '0' + n % 2;
        n /= 2;
    }
    cout << bin << "\n";
    string temp = bin;
    reverse(bin.begin(), bin.end());
    if (bin == temp)
    {
        cout << "YES";
    }

    else
    {
        cout << "NO";
    }
}
int main()
{

    cin >> n;

    bnr();
    return 0;
}
