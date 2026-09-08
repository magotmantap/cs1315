#include <iostream>
using namespace std;

int main() {
    int x,a,b,c;
    cout << "Please Enter a number of Three Digits:" << endl;
    cin >> x;
    a = x / 100;
    b = (x / 10) % 10;
    c = x % 10;
    cout << "Sum of Square of Digits is:" <<endl << (a * a) + (b * b) + (c * c);
    return 0;
}