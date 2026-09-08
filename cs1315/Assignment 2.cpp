#include <iostream>
using namespace std;

int main() {
    int num[10][7] = {0}, i = 0;

    int seg0[] = {0,1,2,3,4,5};
    for (i = 0; i < 6; i++) num[0][seg0[i]] = 1;

    int seg1[] = {1,2};
    for (i = 0; i < 2; i++) num[1][seg1[i]] = 1;
    
    int seg2[] = {0,1,3,4,6};
    for (i = 0; i < 5; i++) num[2][seg2[i]] = 1;
    
    int seg3[] = {0,1,2,3,6};
    for (i = 0; i < 5; i++) num[3][seg3[i]] = 1;

    int seg4[] = {1,2,5,6};
    for (i = 0; i < 4; i++) num[4][seg4[i]] = 1;

    int seg5[] = {0,2,3,5,6};
    for (i = 0; i < 5; i++) num[5][seg5[i]] = 1;

    int seg6[] = {0,2,3,4,5,6};
    for (i = 0; i < 6; i++) num[6][seg6[i]] = 1;

    int seg7[] = {0,1,2};
    for (i = 0; i < 3; i++) num[7][seg7[i]] = 1;

    int seg8[] = {0,1,2,3,4,5,6};
    for (i = 0; i < 7; i++) num[8][seg8[i]] = 1;

    int seg9[] = {0,1,2,3,5,6};
    for (i = 0; i < 6; i++) num[9][seg9[i]] = 1;

    while (1) {
        cout << "Command?: ";
        char input[99999];
        int idx = 0;
        while (cin.get(input[idx])) {
            if (input[idx] == '\n') break;
            idx++;
        }
        input[idx] = 0;
        if (input[0] == 'Q') {
            cout << "End";
            return 0;
        }else if (input[0] == 'N') {
            int current[7] = {0}, bit;
            for (i = 2; i < idx; i++) {
                int d = input[i] - '0';
                for (bit = 0; bit < 7; bit++) {
                    if (num[d][bit] == 1 && current[bit] == 0) {
                        cout << (char)('a' + bit) << "+";
                    } else if (num[d][bit] == 0 && current[bit] == 1) {
                        cout << (char)('a' + bit) << "-";
                    }
                }
                cout << "=";
                for (bit = 0; bit < 7; bit++) current[bit] = num[d][bit];
            }
            cout << endl;
        }else if (input[0] == 'S') {
            int current[7] = {0}, pos = 2;
            while (pos < idx) {
                while (pos < idx && input[pos] != '=') {
                    char seg = input[pos++];
                    char op = input[pos++];
                    int bit = seg - 'a';
                    if (op == '+') current[bit] = 1;
                    else if (op == '-') current[bit] = 0;
                }
                if (pos < idx && input[pos] == '=') pos++;
                for (int j = 0; j < 10; j++) {
                    bool match = true;
                    for (int x = 0; x < 7; x++) {
                        if (num[j][x] != current[x]) {
                            match = false;
                            break;
                        }
                    }
                    if (match) {
                        cout << (char)('0' + j);
                        break;
                    }
                }
            }
            cout << endl;
        }
    }
    return 0;
}
