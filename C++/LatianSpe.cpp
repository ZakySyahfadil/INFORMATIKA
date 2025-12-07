#include <iostream>

using namespace std;

int main (){
    int i, a, b, c;
    a= 1;
    b= 0;
    c= a + b;
    for (i=1; i<=10; i++){
        c=  a + b;
        b= a;
        a= c;
        cout << i << ". " << c << " " << endl;
    }
}
