#include <iostream>
using namespace std;
main()
{
    double A, B, C, D;
    cin >> A >> B;
    cin >> C >> D;

    if (A * D == B * C)
    {
        cout << "sama" << endl;
    }
    else if (A * D > B * C)
    {
        cout << "lebih besar" << endl;
    }
    else
    {
        cout << "lebih kecil" << endl;
    }
}
