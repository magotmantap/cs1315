#include <iostream>
using namespace std;

int main(){
    int x;
    cout << "Enter an Integer Number: ";
    cin >> x;
    if (x%3 == 0 && x%5 == 0){
        cout << x << " is divisible by both 3 and 5.";
    }else if (x%3 == 0){
        cout << x << " is divisible by 3 only.";
    }else if (x%5 == 0){
        cout << x << " is divisible by 5 only.";
    }else{
        cout << x << " is not divisible by 3 or 5.";
    }
    return 0;
}