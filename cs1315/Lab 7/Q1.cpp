#include <iostream>
using namespace std;

void triangle (int x) {
    int i = 0, j = 0;
    for (i = 0; i < x; i++) {
        for (j = 0; j <= i; j++) {
            cout << x;
        }
        cout << endl;
    }
}

int main() {
    cout << "Input N: ";
    int N, i = 0;
    cin >> N;
    for (i = 0; i <= N; i++){
        triangle(i);
    }

    return 0;
}