/*
Harold Dharma Wiratama
59693586
eid: hwiratama2
*/
#include <iostream>
#include <iomanip>
using namespace std;

bool A(unsigned int A) {
    unsigned int count = 0, current = 0;
    bool ancient = true;
    for (; A > 0; A = A / 10) {
        current = A % 10;
        if (current == 4) {
            ancient = false;
        }
        if (current == 1) {
            count = count + 1;
        }
    }
    if (count > 1) {
        ancient = false;
    }
    return ancient;
}
unsigned int evolve(unsigned int ancient) {
    unsigned int count = 0, i = 0, tmp = 0, current = 0;
    if (ancient == 0) return 0;
    for (i = 1; i <= ancient; i++) {
        tmp = i;
        bool four = false;
        unsigned int one = 0;

        while (tmp > 0) {
            current = tmp % 10;
            if (current == 4) {
                four = true;
                break;
            }
            if (current == 1) one++;
            tmp = tmp / 10;
        }

        if (four == false && one <= 1) {
            count = count + 1;
        }
    }
    return count;
}
 
unsigned int devolve(unsigned int modern) {
    unsigned int count = 0, current = 0;
    if (modern == 0) return 0;
    do {
        current = current + 1;
        if (A(current)) count = count + 1;
    } while (count < modern);

    return current;
}
unsigned int hcf(unsigned int a, unsigned int b) {
    unsigned int t = 0;
    while (b != 0) {
        t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int main() {
    char AF[10000] = {0}, slash;
    unsigned int N, D, AN, AD, SN, SD, modernN, modernD, h;

    cout << "Input the ancient fraction: ";
    cin >> N >> slash >> D;
    if (A(N) == false || A(D) == false){
        cout << "Invalid ancient number(s)!" << endl;
        return 0;
    }
    modernN = evolve(N);
    modernD = evolve(D);

    cout << "[" << N << "/" << D << "] is " << modernN << "/" << modernD << " in modern maths" << endl;

    if (modernD != 0){
        h = hcf(modernN, modernD);
        SN = modernN / h;
        SD = modernD / h;
    }
    AN = devolve(SN);
    AD = devolve(SD);
    if (SN == modernN && SD == modernD){
        cout << modernN << "/" << modernD << " is already in the simplest form" << endl;
        cout << "So the answer in ancient form is [" << AN << "/" << AD << "]" << endl;
    } else {
        cout << modernN << "/" << modernD << " simplifies to " << SN << "/" << SD << endl;
        
        cout << "So the answer in ancient form is [" << AN << "/" << AD << "]" << endl;
    }
    
    return 0;
}
