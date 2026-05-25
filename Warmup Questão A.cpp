#include <iostream> 
 
using namespace std; 
 
int main(){ 
    int t; 
    cin >> t; 
     
    for(int i = 0; i < t; i++){ 
        int k1, k2, k3; 
        cin >> k1 >> k2 >> k3; 
         
         if(k1 == k2){ 
          
             cout << k3 <<"\n";
         } 
         else if(k2 == k3){ 
          
             cout << k1 <<"\n";
         } 
         else { 
          
             cout << k2 <<"\n";
         }
        
    } 
    return 0;
    
} 