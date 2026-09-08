#include <iostream>
using namespace std;
class Set {
private:
    int count, Elements[5];
//To-do: Complete the implementation of the constructors and member functions
public:
    Set() {
        count = 0;
    }
    Set(int X[]) {
        count = 5;
        for (int i = 0; i < 5; i++) {
            Elements[i] = X[i];
        }
    }
    void display() {
        cout << "{";
        for (int i = 0; i < count; i++) {
            cout << Elements[i];
            if (i < count - 1) {
                cout << ",";
            }
        }
        cout << "}";
    }
    void insert(int e) {
        for (int i = 0; i < count; i++) {
            if (Elements[i] == e) {
                return;
            }
        }
        if (count < 5) {
            Elements[count] = e;
            count++;
        }
    }
    void copy(Set S) {
        count = S.count;
        for (int i = 0; i < S.count; i++) {
            Elements[i] = S.Elements[i];
        }
    }
};
//DO NOT modify the main() function
int main() {
    int data[5]={1,3,5,7,9};
    Set A, B(data), C;
    cout << "A contains: ";
    A.display();
    cout<<endl;
    cout << "B contains: ";
    B.display();
    cout<<endl;
    int i;
    cout << "Enter no more than 5 unique numbers and ends with -999: ";
    while(1) {
        cin >>i;
        if (i==-999) break;
        A.insert(i);
    }
    cout << "Enter no more than 5 unique numbers and ends with -999: ";
    while(1) {
        cin >>i;
        if (i==-999) break;
        C.insert(i);
    }
    cout << "A contains: ";
    A.display();
    cout<<endl;
    cout << "C contains: ";
    C.display();
    cout<<endl;
    cout << "Now copying C to A...\n";
    A.copy(C);
    cout << "A contains: ";
    A.display();
    cout<<endl;
}