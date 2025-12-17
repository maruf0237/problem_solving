#include <bits/stdc++.h>
using namespace std;

int main()
{
    string n;
    cin >> n;

    string rev = n;
    reverse(rev.begin(), rev.end());

    // Remove leading zeros from reversed string
    int i = 0;
    while (i < rev.size() && rev[i] == '0')
    {
        i++;
    }
    string reversedWithoutZeros = rev.substr(i);

    // Handle case where number is 0 or all zeros
    if (reversedWithoutZeros.empty())
        reversedWithoutZeros = "0";

    cout << reversedWithoutZeros << endl;

    // Check palindrome (compare original and reversed)
    if (n == rev)
        cout << "YES";
    else
        cout << "NO";

    return 0;
}
