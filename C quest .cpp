#include <iostream>
using namespace std;

int main() {
    long long x, y;
    cin >> x >> y;
    long long op1 = x * (y / 7);
    long long op2 = (x / 7) * y;
    cout << max(op1, op2) << "\n";
    return 0;
}