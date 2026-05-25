#include <iostream>
#include <vector>
#include <numeric> /

using namespace std;

int main() {

    int n;
    cin >> n;
     
    long long soma_total = 0;
    long long mdc_geral = 0;  
 
    for (int i = 0; i < n; i++) {
        long long qtd;
        cin >> qtd; 

        soma_total = qtd + soma_total; 

        mdc_geral = gcd(mdc_geral, qtd);
    }
 
    long long total_amigos = soma_total / mdc_geral;

    cout << total_amigos << "\n"; 
    
    return 0;
}