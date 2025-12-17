#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >> N;
    cout << N / 365 << " years" << endl;
    int r1 = N % 365;
    cout << r1 / 30 << " months" << endl;
    int r2 = r1 % 30;
    cout << r2 << " days";

    return 0;
}