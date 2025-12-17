#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        long long a;
        cin >> a;
        while (a > 0)
        {
            if (a <= 9)
            {
                cout << a << " ";
            }
            else
            {
                cout << a % 10 << " ";
            }
            a = a / 10;
        }
        cout << endl;
    }

    return 0;
}