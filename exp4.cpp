#include <iostream>
using namespace std;
class Data{
    public:
    Data(int & x){
        x = 50;
        cout << "Value of x is: " << x << endl;
    }
};

int main(){
    int m = 100;
    Data d(m);
    cout << "Value of m is: " << m << endl;
}