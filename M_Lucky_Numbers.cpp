#include <iostream>
using namespace std;

int main()
{
    int A, B;
    cin >> A >> B;
    bool found = false;

    for (int i = A; i <= B; i++)
    {
        int n = i;
        bool lucky = true;

        while (n > 0)
        {
            int d = n % 10;
            if (d != 4 && d != 7)
            {
                lucky = false;
                break;
            }
            n /= 10;
        }

        if (lucky)
        {
            cout << i << " ";
            found = true;
        }
    }

    if (!found)
        cout << -1;

    cout << endl;
    return 0;
}
