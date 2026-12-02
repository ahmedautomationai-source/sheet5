
#include <bits/stdc++.h>
using namespace std;
int a[100005], b[100005], n;
int arr1()
{
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    return 0;
}
int arr2()
{
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    return 0;
}
void arr11()
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}
void arr22()
{
    for (int i = 0; i < n; i++)
    {
        cout << b[i] << " ";
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    arr1();
    arr2();
    arr22();
    arr11();

    return 0;
}