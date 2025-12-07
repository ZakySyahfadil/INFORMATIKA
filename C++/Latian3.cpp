
#include <iostream>

using namespace std ;

int pertambahan (int x, int y){
    return x + y;
}

int pengurangan (int x, int y){
    return x - y;
}

int perkalian (int x, int y){
    return x * y;
}

int pembagian (int x, int y){
    return x / y;
}

void log (int result){
    cout << "Hasil Pertambahan adalah " << result << endl;
}

void log2 (int result){
    cout << "Hasil Pengurangan adalah " << result << endl;
}

void log3 (int result){
    cout << "Hasil Perkalian adalah " << result << endl;
}

void log4 (int result){
    cout << "Hasil Pembagian adalah " << result << endl;
}

int main(){

    //pertambahan
    int hasil1 = pertambahan(5,20);
    int hasil2 = pertambahan(200,400);
    //pengurangan
    int hasil3 = pengurangan(20,5);
    int hasil4 = pengurangan(400,200);
    //perkalian
    int hasil5 = perkalian(5,20);
    int hasil6 = perkalian(200,400);
    //pembagian
    int hasil7 = pembagian(20,5);
    int hasil8 = pembagian(400,200);

    cout << "Pertambahan" <<endl;
    log(hasil1);
    log(hasil2);
    cout << endl;

    cout << "Pengurangan" <<endl;
    log2(hasil3);
    log2(hasil4);
    cout << endl;

    cout << "Perkalian" <<endl;
    log3(hasil5);
    log3(hasil6);
    cout << endl;

    cout << "Pembagian" <<endl;
    log4(hasil7);
    log4(hasil8);
    cout << endl;
    return 0;
}

