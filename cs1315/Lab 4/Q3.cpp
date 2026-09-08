#include <iostream>
using namespace std;

int main (){
    double a, b;
    char op;
    cout << "Enter the equation: ";
    cin >> a >> op >> b;
    if (op == '+'){
        cout << a << "+" << b << "=" << a + b;
    }else if (op == '-'){
        cout << a << "-" << b << "=" << a - b;
    }else if (op == '*'){
        cout << a << "*" << b << "=" << a * b;
    }else if (op == '/'){
        cout << a << "/" << b << "=" << a / b;
    }
    return 0;
}