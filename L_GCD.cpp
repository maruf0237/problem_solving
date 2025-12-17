#include <bits/stdc++.h>
using namespace std;
int main()
{

    int a, b;
    cin >> a >> b;
    int max = 0;
    int maxnum;
    if (a > b)
    {
        maxnum = a;
    }
    else
        maxnum = b;
    for (int i = 1; i < maxnum; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            max = i;
        }
    }
    cout << max;

    return 0;
}