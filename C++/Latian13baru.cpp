#include <iostream>
#include <cmath>
using namespace std;

bool prima(int x)
{
    if (x <= 1)
        return false;
    if (x == 2 || x == 3)
        return true;
    if (x % 2 == 0 || x % 3 == 0)
        return false;
    for (int i = 5; i <= sqrt(x); i += 6)
    {
        if (x % i == 0 || x % (i + 2) == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int N;
    cin >> N;

    for (int i = 0; i < N; i++)
    {
        int X;
        cin >> X;

        if (prima(X))
        {
            cout << "YA" << endl;
        }
        else
        {
            cout << "BUKAN" << endl;
        }
    }

    return 0;
}
