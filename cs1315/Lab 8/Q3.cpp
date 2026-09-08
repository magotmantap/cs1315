#include <iostream>
using namespace std;

void clean(char I[], char O[]) {
    int i = 0, j = 0;
    for (i = 0; I[i] != '\0'; i++) {
        if (I[i] >= '0' && I[i] <= '9') {
            O[j] = I[i];
            j++;
        }else continue;
    }
    O[j] = '\0';
}

int main() {
    char X[100];
    cin.getline(X,100);
    clean(X,X);
    cout << "["<<X<<"]\n";
    return 0;
}