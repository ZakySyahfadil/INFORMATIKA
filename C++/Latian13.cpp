#include <iostream>
using namespace std;

bool prima(int n)
{
    if (n <= 1)
    {
        return false;
    }
    for (int i = 2; i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    int bilangan;
    cin >> bilangan;

    if (prima(bilangan))
    {
        cout << "YA" << endl;
    }
    else
    {
        cout << "TIDAK" << endl;
    }
    return 0;
}
