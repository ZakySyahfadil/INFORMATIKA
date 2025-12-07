#include <bits/stdc++.h>
using namespace std;

int main()
{

    int test_case;
    cin >> test_case;

    for (int i = 1; i <= test_case; i++)
    {
        int n, m;
        cin >> n >> m;
        int jumlah_pemilu[n + 1] = {0};

        for (int region = 1; region <= m; region++)
        {
            for (int pemilu = 1; pemilu <= n; pemilu++)
            {
                int vote;
                cin >> vote;
                jumlah_pemilu[pemilu] += vote;
            }
        }

        int winner = 1;
        // jumlah_pemilu[1] = 299
        // jumlah_pemilu[2] = 190

        for (int pemilu = 2; pemilu <= n; pemilu++)
            if (jumlah_pemilu[pemilu] > jumlah_pemilu[winner])
                winner = pemilu;

        cout << winner << '\n';
    }

    return 0;
}