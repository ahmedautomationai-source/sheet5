
#include <bits/stdc++.h>
using namespace std;
int n, a[10005];
void minm();
void prime();
void palindrome();
void num_maxmdivisor();
void maxm()
{
    int max1 = a[0];
    for (int i = 0; i < n; i++)
    {
        if (a[i] > max1)
        {
            max1 = a[i];
        }
    }
    cout << "The maximum number : " << max1 << "\n";
    minm();
}
void minm()
{
    int min1 = a[0];
    for (int i = 0; i < n; i++)
    {
        if (a[i] < min1)
        {
            min1 = a[i];
        }
    }
    cout << "The minimum number : " << min1 << "\n";
    prime();
}
void prime()
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 1)
        {
            bool prime = true;
            for (int j = 2; j < a[i]; j++)
            {
                if (a[i] % j == 0)
                {
                    prime = false;
                    break;
                }
            }
            if (prime)
            {
                count++;
            }
        }
    }

    cout << "The number of prime numbers : " << count << "\n";

    palindrome();
}
void palindrome()
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        int temp = a[i];
        int rev = 0;
        while (temp > 0)
        {
            rev = rev * 10 + temp % 10;
            temp /= 10;
        }
        if (rev == a[i])
        {
            count++;
        }
    }
    cout << "The number of palindrome numbers : " << count << "\n";
    num_maxmdivisor();
}
void num_maxmdivisor()
{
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
        if (count > max_divisors || (count == max_divisors && a[i] > num))
        {
            max_divisors = count;
            num = a[i];
        }
    }
    cout << "The number that has the maximum number of divisors : " << num << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 0; i < n; i++) 
    {
        cin >> a[i];
    }
    maxm();
}