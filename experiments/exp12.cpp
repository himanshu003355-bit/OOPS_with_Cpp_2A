#include <iostream>
using namespace std;

class Number {
public:
    int val;

    Number(int v = 0) {
        val = v;
    }

    
    Number add(Number n) {
        Number temp;
        temp.val = val + n.val;
        return temp;
    }
};

int main() {
    Number n1(10);
    Number n2(20);

    
    Number n3 = n1.add(n2);

    cout << "Sum: " << n3.val << endl;
    return 0;
}