#include <bits/stdc++.h>
using namespace std;
int n;
void bnr();
void odd()
{
    if (n % 2 == 0)
    {
        cout << "NO";
    }
    else
    {
        bnr();
    }
    return;
}
void bnr()
{
    string bin = "";
    while (n > 0)
    {
        bin += '0' + n % 2;
        n /= 2;
    }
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
    odd();
    return 0;
}
