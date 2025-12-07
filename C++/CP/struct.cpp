#include <iostream>
using namespace std;

struct makan
{
    string nama = "no";
    int a = 0;
    bool bla = false;

    void baru()
    {
        cout << "Makanan : " << nama << endl;
        cout << "Berapa : " << a << endl;
        cout << "Benarkah? : " << bla << endl << endl;
    }
};

int main()
{
    makan D20{"Bakso", 2, true};
    makan D21{"Ayam", 4};

    D20.baru();
    D21.baru();
    return 0;
}
