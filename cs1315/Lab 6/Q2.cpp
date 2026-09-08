#include <iostream>
using namespace std;

int main() {
    int num[10] = {5,10,2,5,8,8,7,9,1,5};
    int i = 0, x = 0, j = 0, tmp = 0;
    for (i = 0; i < 10; i++)
        for (j = 9; j >= 0; j--) {
            if (num[j] > num[j+1]) {
                tmp = num[j];
                num[j] = num[j+1];
                num[j+1] = tmp;
            }
        }

    for (i = 0; i < 10; i++) {
        for (x = 0; x < num[i] ; x++) {
            cout << "*";
        }cout << endl;
    }
    return 0;
}