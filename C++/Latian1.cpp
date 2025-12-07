#include <bits/stdc++.h>
using namespace std;

int kemungkinan = 0; //Untuk menghitung seluruh kemungkinan yang terjalankan ketika menjalankan DLS

// Cetak isi tiang ( , , )
void print(const vector<string> &tiang) {
    cout << "(" << tiang[0] << ", " << tiang[1] << ", " << tiang[2] << ")\n";
}

// Cek apakah sudah memenuhi goal state
bool goal(const vector<string> &tiang) {
    return (tiang[1] == "ABC" || tiang[2] == "ABC"); // goal state
}

// Depth-Limited Search (otomatis)
bool DLS(vector<string> tiang, int depth, int limit) {
    if (goal(tiang)) {
        cout << "Goal ditemukan pada depth " << depth << "!\n";
        print(tiang);

        return true;
    }
    if (depth == limit) return false; // Berhenti kalau sudah capai limit

    // Mencoba semua kemungkinan pindahan
    for (int from = 0; from < 3; from++) { // tentukan tiang asal
        if (tiang[from].empty()) continue; // jika tiang asal kosong, skip
        char moving = tiang[from].front(); // inisialisasi cakram teratas yang gerak
        for (int to = 0; to < 3; to++) { // tentukan tiang tujuan
            if (from == to) continue; // jika tiang asal dan tiang tujuan sama, skip (invalid)
            if (!tiang[to].empty() && moving > tiang[to].front()) continue; // jika tiang tidak kosong,
                                  // dan cakram lebih besar dari cakram di tiang tujuan, skip (invalid)

            vector<string> next = tiang;
            next[to] = moving + next[to]; // cakram yang paling atas di pindah ke tiang tujuan
            next[from].erase(0,1); // hapus karakter pertama di tiang awal
            kemungkinan++; // setiap gerakan yang valid, akan menambah nilai kemungkinan
            print(next); // cetak langkah

            if (DLS(next, depth + 1, limit)) return true; // rekursi
        }
    }
    return false;
}

int main() {
    vector<string> tiang(3);
    tiang[0] = "ABC"; // Semua cakram ada di tiang 1 sebagai start
    print(tiang); // initial state

    int mode;
    cout << "Pilih mode (1 = Manual, 2 = DLS): ";
    cin >> mode;

    if (mode == 1) { // Bermain Tower of Hanoi secara manual
        int langkah = 0; // Inisialisasi jumlah langkah yang dibutuhkan untuk mencapai goal
        while (!goal(tiang)) {
            int from, to;
            cout << "Langkah (asal - tujuan): ";
            cin >> from >> to;
            from--; to--; // agar sesuai dengan index 
                          //(mis: input 1, maka akan menjadi index 0 berarti mengakses tiang ke 0 dst.)

            if (from < 0 || from > 2 || to < 0 || to > 2 || from == to) {
                cout << "Input tidak valid!" << endl; continue;
            }
            if (tiang[from].empty()) {
                cout << "Tiang asal kosong!" << endl; continue;
            }
            char moving = tiang[from].front();
            if (!tiang[to].empty() && moving > tiang[to].front()) {
                cout << "Tidak boleh taruh " << moving << " di atas " << tiang[to].front() << endl;
                continue;
            }
            tiang[to] = moving + tiang[to]; // cakram paling atas di pindah ke tiang tujuan
            tiang[from].erase(0,1); // cakram pertama di tiang awal di hapus
            langkah++; // setiap langkah yang di input akan menambah 1 nilai langkah
            print(tiang); // cetak tiang setelah input
        }
        cout << "Goal tercapai dalam " << langkah << " langkah!" << endl;
        if (langkah == 7) cout << "Ini langkah yang optimal!" << endl;
    } 
    else if (mode == 2) { //Menjelajahi segala kemungkinan untuk mencapai goals dengan menggunakan DLS
        int limit; // batas atau limit yang ingin dijelajahi
        cout << "Masukkan depth limit: "; 
        cin >> limit;
        if (!DLS(tiang, 0, limit)) {
            cout << "Goal tidak ditemukan dalam depth dengan limit " << limit << ".\n";
        }
        cout << "Jumlah Kemungkinan yang Terjadi: " << kemungkinan << endl;
    }
}