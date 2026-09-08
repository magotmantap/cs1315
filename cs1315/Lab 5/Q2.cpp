    #include <iostream>
    using namespace std;

    int main() {
        double x, p = 0, n = 0, z = 0, sp = 0, sn = 0, ap = 0;
        cout << "Enter Numbers! Enter -999 to Stop:"<<endl;
        cin >> x;
        while (x != -999) {
            if (x > 0) {
                p = p + 1;
                sp = sp + x;
            } else if (x < 0) {
                n = n + 1;
                sn = sn + x;
            } else {
                z = z + 1;
            }
            cin >> x;
        }
        ap = (double)(sp) / p;
        cout << "Total Positive Numbers are: " << p << endl;
        cout << "Total Negative Numbers are: " << n << endl;
        cout << "Total Zeros are: " << z << endl;
        cout << "Sum of Positive Numbers is: " << sp << endl;
        cout << "Sum of Negative Numbers is: " << sn << endl;
        cout << "Average of Positive Numbers is: ";
        if (p != 0) {
            cout << ap;
        } else {
            cout << "0";
        }
        return 0;
    }