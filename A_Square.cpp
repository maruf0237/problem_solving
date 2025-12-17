#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int s[4];
        for (int i = 0; i < 4; i++)
        {
            cin >> s[i];
        }
        int check = s[0];
        int flag = true;
        for (int i = 1; i < 4; i++)
        {
            if (check != s[i])
            {
                flag = false;
            }
        }
        if (flag == false)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES" << endl;
        }
    }

    return 0;
}