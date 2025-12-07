#include <iostream>
using namespace std;
int main()
{
    int n, a = 1, i;
    cin >> n;

    for (i = 1; i <= n; i++)
    {
        cout << a << endl;
        a += i + 1;
    }
    return 0;
}