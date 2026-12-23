#include <iostream>
using namespace std;
class Student {
    public:
    long long rollno;
    string name;
    int marks;


    void input() {
        cout << "Enter roll number: ";
        cin >> rollno;
        cout << "Enter name: ";
        cin.ignore(); 
        getline(cin, name);
        cout << "Enter marks: ";
        cin >> marks;
    }

    void display() {
        cout << "Roll Number: " << rollno << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student student;
    student.input();
    student.display();
    return 0;
}