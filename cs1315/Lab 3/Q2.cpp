#include <iostream>
using namespace std;

int main (){
    double c,f,k;
    cout << "Enter Temperature in Centigrade:" << endl;
    cin >> c;
    f = (c * 9/5) + 32;
    k = (f + 459.67) * 5/9;
    cout << "Temperature in Fahrenheit is:" <<endl<< f << endl;
    cout << "Temperature in Kelvin is:" << endl<< k;
    return 0;
}