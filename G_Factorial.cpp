#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t, n;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        long long int s = 1;
        cin >> n;
        for (int j = 1; j <= n; j++)
        {
            s = j * s;
        }
        cout << s << endl;
    }
    return 0;
}