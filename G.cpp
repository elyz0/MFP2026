#include <iostream>
using namespace std;

int main() { 
      
    long long N;
    cin >> N; 
     
     if(N % 3 != 0) {
        cout << "GANHA" << "\n";
    } 
    else {
        cout << "PERDE" << "\n";
    }
     
    return 0;
}