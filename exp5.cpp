#include <iostream>
using namespace std;

    
inline void add(int a,int b){
    int c = a + b;
    cout << "sum is: " << c << endl;
}


int main(){
    int D = 10;
    int E = 20;

    add(D, E);
}