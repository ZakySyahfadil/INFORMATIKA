#include <iostream>

using namespace std;

int main()
{
    int n;

    cout << "Masukkan Pola : ";
    cin >> n;
    cout << "Pola Ke " << n << endl;

    // pola 1
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "=";
        }
        cout << endl;
    }
    // pola 2
    for (int i = 1; i <= n; i++)
    {
        for (int j = n; j >= i; j--)
        {
            cout << "=";
        }
        cout << endl;
    }
    cout << endl
         << endl;
    // pola 3
    for (int a = 1; a <= n; a++)
    {
        for (int b = 2; b <= a; b++)
        {
            cout << " ";
        }
        for (int c = a; c <= n; c++)
        {
            cout << "=";
        }
        cout << endl;
    }
    // pola 4
    for (int a = 1; a <= n; a++)
    {
        for (int b = n; b > a; b--)
        {
            cout << " ";
        }
        for (int c = 1; c <= a; c++)
        {
            cout << "=";
        }
        cout << endl;
    }
    cout << endl;
    // pola 5
    for (int p = 1; p <= n; p++)
    {
        for (int q = p; q < n; q++)
        {
            cout << " ";
        }
        for (int m = 1; m <= (2 * p - 1); m++)
        {
            cout << "=";
        }
        cout << endl;
    }
    // pola 6
    for (int u = n; u >= 1; u--)
    {
        for (int t = 1; t <= (n - u); t++)
        {
            cout << " ";
        }
        for (int f = 1; f <= (2 * u - 1); f++)
        {
            cout << "=";
        }
        cout << endl;
    }
    return 0;
}
