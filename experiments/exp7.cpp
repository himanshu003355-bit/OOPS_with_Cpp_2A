#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    double marks;

public:
    
    Student() {
        name = "Unknown";
        rollNumber = 0;
        marks = 0.0;
        cout << "Default Constructor called" << endl;
    }

    
    Student(string sName, int rNo) {
        name = sName;
        rollNumber = rNo;
        marks = 0.0;
        cout << "2-Parameter Constructor called" << endl;
    }

    
    Student(string sName, int rNo, double m) {
        name = sName;
        rollNumber = rNo;
        marks = m;
        cout << "3-Parameter Constructor called" << endl;
    }

    
    void display() {
        cout << "Name: " << name 
             << " | Roll No: " << rollNumber 
             << " | Marks: " << marks << endl << endl;
    }
};

int main() {
    
    Student s1;
    s1.display();

    
    Student s2("Rahul", 101);
    s2.display();

    
    Student s3("Aman", 102, 92.5);
    s3.display();

    return 0;
}