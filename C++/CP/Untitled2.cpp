#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int t;
    vector<int> A;

    cin >> t;
    for (int i = 1;i <= t;i++){
      for (int j = 0;j < 3;j++){
        int a ;
        cin >> a;
        A.push_back(a);
      }
      sort(A.begin(),A.end());
      cout << A[1] << endl;
      A.clear();
    }

    return 0;
}
