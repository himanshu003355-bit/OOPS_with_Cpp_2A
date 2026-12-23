#include <iostream>
using namespace std;

class Sample {
private:
    int data;
    static int count; 
public:
    Sample(int d) {
        data = d;
        count++;
    }

   
    static void showCount() {
        cout << "Total objects: " << count << endl;
    }

    
    friend void printData(Sample s);
};


int Sample::count = 0;


void printData(Sample s) {
    cout << "Private data is: " << s.data << endl;
}

int main() {
    Sample s1(100);
    Sample s2(200);

    Sample::showCount();
    printData(s1);       
    return 0;
}