#include <iostream>
using namespace std;

int main() {
    int A[10] = {0}, B[10] = {0}, i = 0, x = 0;
    cout << "Enter 10 elements of set A:" << endl;
    for (i = 0; i < 10; i++) {
        cin >> A[i];
    }
    cout << "Enter 10 elements of set B:" << endl;
    for (x = 0; x < 10; x++) {
        cin >> B[x];
    }
    int found = 0;
    for (i = 0; i < 10; i++) {
        for (x = 0; x < 10; x++){
            if (A[i] == B[x]){
                found = found + 1;
                if (found == 1) {
                    cout << "The Intersected Elements of Set A and B are: " << endl;
                }
                cout << A[i] << " ";
                break;
            }        
        }
    }
    if (found == 0) {
        cout << "The Intersected Element of Set A and B are not Found." << endl;
    }
    return 0;
}