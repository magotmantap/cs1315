#include <iostream>
using namespace std;

int main() {
    char X[1000];
    int c= 0, v = 0;
    cin >> X;
    while (X[c] != '\0') {
        if (X[c] == 'a' || X[c] == 'e' || X[c] == 'i' || X[c] == 'o' || X[c] == 'u' ||
            X[c] == 'A' || X[c] == 'E' || X[c] == 'I' || X[c] == 'O' || X[c] == 'U') {
            v++;
        }
        c++;
    }
    cout << "The Number of characters is: " << c << endl;
    cout << "The Number of vowels is: " << v << endl;
    return 0;
}