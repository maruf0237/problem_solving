#include <bits/stdc++.h>
using namespace std;
int main()
{
    float N;
    cin >> N;
    int s = N;

    if (N > s)
    {
        cout << fixed << setprecision(3);
        cout << "float " << s << " " << N - s << endl;
    }
    else if (N == s)
    {
        cout << "int " << N;
    }

    return 0;
}