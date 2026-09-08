#include <iostream>
using namespace std;

int main() {
    int num[10] = {5,10,2,5,8,8,7,9,1,5}, i = 0, x = 0;
    for (i = 0; i < 10; i++) {
        for (x = 0; x < num[i] ; x++) {
            cout << "*";
        }cout << endl;
    }
    return 0;
}