#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long A, B, C, D;
    cin >> A >> B >> C >> D;

    long long left = B * log(A);
    long long right = D * log(C);

    if (left > right)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
