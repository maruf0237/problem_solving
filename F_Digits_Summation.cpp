#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n, m;
    cin >> n >> m;
    int r1 = n % 10;
    int r2 = m % 10;
    int r = r1 + r2;
    cout << r << endl;

    return 0;
}