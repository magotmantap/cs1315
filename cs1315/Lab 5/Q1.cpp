#include <iostream>
using namespace std;

int main() {
    int n,i,c=0,s=0;
    cout << "Enter a Number in Range [2 to N]:"<<endl;
    cin >> n;
    if (n<0){
        cout<<"Error! Input can't be a negative number.";
    }else if (n==0){
        cout<<"Error! Input can't be zero.";
    }else if (n==1){
        cout <<"Error! Input can't be one.";
    }else{
    bool Fact=false;
    for(i=2;i<n&&n!=2;i++){
        if (n%i==0){
            c=c+1;
            s=s+i;
            Fact=true;
            if (s==i){
                cout<<"The Factor(s) of "<<n<<" are: ";
            }else{}
            cout <<i<<" ";
        }
    }
    if (!Fact) {
        cout<< "No Factor for the Number "<<n;
    }
    cout<<endl<<"Total Factors are: "<<c<<endl;
    cout<<"Sum of Factors is: "<<s;
    }
return 0;
}