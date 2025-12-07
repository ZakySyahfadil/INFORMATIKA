#include <iostream>
#include <chrono>

using namespace std;

void log(int result) {
    cout << "Usia Anda Saat ini Adalah " << result << endl;
}

int main (){

    auto date = chrono::system_clock::now();
    auto year = format("{:%Y}", date);

    int tahun_lah {};
    int tahun_skrg = stoi(year);

    cout << "Masukkan Tahun Kelahiran Anda : ";
    cin >> tahun_lah;

    int usia = tahun_skrg - tahun_lah;
    log(usia);

    return 0;
}
