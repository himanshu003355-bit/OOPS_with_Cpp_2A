#include <iostream>
using namespace std;

void data(string name = "Student"){
    cout << "Name: " << name << endl;
}


int main(){
    data();
    data("John");
};