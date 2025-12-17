#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n, k, a;
    cin >> n >> k >> a;

    long long numerator = n * k;

    if (numerator % a != 0)
    {
        cout << "double";
    }
    else
    {
        long long result = numerator / a;
        if (result <= 2147483647 && result >= -2147483648)
            cout << "int";
        else
            cout << "long long";
    }
    return 0;
}