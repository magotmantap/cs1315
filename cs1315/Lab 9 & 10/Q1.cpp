#include <iostream>
using namespace std;
class Employee {
// Complete the class definition by writing your code here
private:
    double basic_sal, med_allow, h_rent;

public:
    Employee() {
        basic_sal = 3000;
        med_allow = 500;
        h_rent = 0.45 * basic_sal;
    }
    Employee(double bs, double ma) {
        basic_sal = bs;
        med_allow = ma;
        h_rent = 0.45 * basic_sal;
    }
    void set (double bs, double ma) {
        basic_sal = bs;
        med_allow = ma;
        h_rent = 0.45 * basic_sal;
    }
    double get () {
        return (basic_sal + h_rent + med_allow);
    }
// You are not allowed to change other parts of the source code (e.g. main())
};
int main() {
    double bs, ma;
    Employee Emp1;
    cout << "Enter basic salary for Emp2:" << endl;
    cin >> bs;
    cout << "Enter medical allowance for Emp2:" << endl;
    cin >> ma;
    Employee Emp2(bs, ma);
    cout << "The net salary for Emp1 is " << Emp1.get() << endl;
    cout << "The net salary for Emp2 is " << Emp2.get() << endl;
    cout << "Enter basic salary for Emp1:" << endl;
    cin >> bs;
    cout << "Enter medical allowance for Emp1:" << endl;
    cin >> ma;
    Emp1.set(bs, ma);
    cout << "The net salary for Emp1 is " << Emp1.get() << endl;
    return 0;
}
