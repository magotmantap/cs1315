#include <iostream>
using namespace std;
int main(){
    int a,b,c;
    cout << "Enter the value of A, B and C:" << endl;
    cin >> a;
    cin >> b;
    cin >> c;
    if (a+b>c && a+c>b && b+c>a){
        if(a==b && b==c){
            cout << "Equilateral";
        }else if (a==b || b==c || c==a){
            cout << "Isosceles";
        }else if (a!=b && b!=c && c!=a){
            cout << "Scalene";
        }
    }else{
        cout << "Impossible";
    }
    return 0;
}