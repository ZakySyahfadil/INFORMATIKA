#include <iostream>
#include <iomanip>
using namespace std;

double pajak(long long pendapatan)
{
    if (pendapatan < 50000000)
    {
        return 0.0;
    }
    else if (pendapatan <= 100000000)
    {
        return pendapatan * 0.05;
    }
    else if (pendapatan <= 200000000)
    {
        return pendapatan * 0.10;
    }
    else
    {
        return pendapatan * 0.15;
    }
}

int main()
{
    int N;
    cin >> N;
    for (int i = 0; i < N; i++)
    {
        long long pendapatan;
        cin >> pendapatan;

        double pajak2 = pajak(pendapatan);
        cout << fixed << setprecision(2) << pajak2 << endl;
    }
    return 0;
}
