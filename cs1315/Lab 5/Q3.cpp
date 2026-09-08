#include <iostream>
using namespace std;
int main() {
    int r, c, x;
    cout << "Enter the number of rows: ";
    cin >> r;
    if (r <= 0) {
        cout << "Please enter positive integer.";
    } else {
        for (x = 1; x <= r; x++) {
            for (c = 1; c <= r; c++) {
                if (x < c) {
                    cout << c - x << " ";
                }else if (x >= c) {
                    cout << x - c << " ";
                }
            }
            cout << endl;
        }
    }
    return 0;
}