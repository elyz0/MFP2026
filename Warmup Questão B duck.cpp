#include <iostream> 
 
using namespace std; 
 
int main(){ 
 
    int n, k, p; 
    cin >> n >> p >> k; 
     
    int atual = p + 1; 
    if(atual > n){  
        atual = 1;
    } 
     
    for(int i=0;i<k;i++){  
        atual++;  
        
        if(atual > n){  
            atual = 1;
        }  
         
        if(atual == p){  
            atual++;
        }  
        if(atual > n){  
            atual = 1;
        }  
        if(atual == p){  
            atual++;
        } 
    } 
    cout << atual << "\n";
    return 0;
}