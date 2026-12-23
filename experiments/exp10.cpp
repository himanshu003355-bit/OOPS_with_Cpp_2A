#include <iostream>
using namespace std;

class Demo {
    int x;

public:
    
    Demo() {
        x = 0;
        cout << "Default Constructor called" << endl;
    }

    
    Demo(int val) {
        x = val;
        cout << "Parameterized Constructor called, x = " << x << endl;
    }

    
    Demo(const Demo &d) {
        x = d.x;
        cout << "Copy Constructor called, x = " << x << endl;
    }

    
    ~Demo() {
        cout << "Destructor called for x = " << x << endl;
    }
};

int main() {
    Demo d1;        
    Demo d2(10);    
    Demo d3 = d2;   
    return 0;
}