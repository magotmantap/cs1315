#include <iostream>
using namespace std;

int main() {
    int SH, SM, SS, EH, EM, ES, TS, TE, D, H, M, S;
    cout << "For start time, please enter the following information:" << endl;
    cout << "Enter the start hour (a number in range from 0 to 23): ";
    cin >> SH;
    cout << "Enter the start minute (a number in range from 0 to 59): ";
    cin >> SM;
    cout << "Enter the start second (a number in range from 0 to 59): ";
    cin >> SS;
    cout << "For end time, please enter the following information:" << endl;
    cout << "Enter the end hour (a number in range from 0 to 23): ";
    cin >> EH;
    cout << "Enter the end minute (a number in range from 0 to 59): ";
    cin >> EM;
    cout << "Enter the end second (a number in range from 0 to 59): ";
    cin >> ES;
    TS = SH * 3600 + SM * 60 + SS;
    TE = EH * 3600 + EM * 60 + ES;
    D = TE - TS;
    H = D / 3600;
    M = (D % 3600) / 60;
    S = D % 60;

    cout << "The time difference is: " << H << " hour(s), " << M << " minute(s), and " << S << " second(s)." << endl;
    return 0;
}