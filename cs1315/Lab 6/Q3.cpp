#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n[100] = {0}, ns = 0, z = 0;
    double ave = 0;
    cout << "Number of students?" << endl;
    cin >> ns;
    for (int i = 0; i < ns; i++) {
        cout << "Student " << i + 1 << ": " << endl;
        cin >> n[i];
        ave += n[i];
    }
    ave = ave / ns;
    cout << "Average = " << fixed << setprecision(2) << ave << endl;

    for (z = 0; z < ns; z++){
        for (int i = 0; i < n[z]; i++) {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}