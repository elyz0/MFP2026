#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k; 
     
    double possibilidadeErro = 1.0;   

    for (int i = 0; i < n; i++) {
        int dadosfaces; 
        cin >> dadosfaces; 
         
        int facesruins = k - 1; 
        if (facesruins > dadosfaces) { 
            facesruins = dadosfaces;
        }  
         
        double falhaCadaDado = (double)facesruins / dadosfaces; 
        possibilidadeErro *= falhaCadaDado; //n sei pq pensei q era com -
    }
  
    double probabilidadeSucessoTotal = 1.0 - possibilidadeErro;
    cout << fixed << setprecision(6) << probabilidadeSucessoTotal << "\n";
    return 0;
}