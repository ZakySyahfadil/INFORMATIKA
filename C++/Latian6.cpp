#include <iostream>

using namespace std;

int main (){
    int ganjil = 1, genap = 2, i;

    for (i=1; i <=10; i++, genap +=2, ganjil +=2){
            if (i <= 5) {
                cout << i << " hello" << " Ganjil " << ganjil << " Genap " << genap << endl;
                continue;
            }
        cout << i << " Ganjil " << ganjil << " Genap " << genap <<endl;
    }
}
