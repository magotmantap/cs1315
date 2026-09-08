#include <iostream>
using namespace std;

int sumDigit(int N) {
    int t = 0;
    for (; N > 0;){
        t = t + (N % 10);
        N = N / 10;
    }
    return t;
}

int main() {
    cout << "Enter 5 numbers:" << endl;
    int input[5], j = 0, sum[5], i = 0, tmp = 0;
    for (j = 0; j < 5; j++){
        cin >> input[j];
    }
    for (i = 0; i < 4; i++) {
        for (j = 4; j > i; j--){
            if (sumDigit(input[j]) < sumDigit(input[j - 1])){
                tmp = input [j];
                input[j] = input[j - 1];
                input[j - 1] = tmp;
            }
        }
    }
    cout << "Sorted by sum of digits:" << endl;
    for (i = 0; i < 5; i++) {
        cout << input [i] << " ";
    }
    return 0;
}