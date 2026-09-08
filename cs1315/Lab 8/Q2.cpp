#include <iostream>
using namespace std;

int main (){
    char A[50];
    cin.getline(A, 50);
    for (int i = 0; A[i] != '\0'; i++){
        if (A[i] >= 'a' && A[i] <= 'z'){
            A[i] = A[i] + 'A' - 'a';
        }else if (A[i] >= 'A' && A[i] <= 'Z'){
            A[i] = A[i] + 'a' - 'A';
        }else continue;
    }
    cout << A;
    return 0;
}