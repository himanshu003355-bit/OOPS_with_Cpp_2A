#include <iostream>
using namespace std;
class Student{
    public:
    string name;
    int rollNo;
    int Grade;
    /*void input(){
        cout<<"enter name: ";
        cin >> name;
        cout<<"enter rollno: ";
        cin >> rollNo;
        cout<< "enter Grade: ";
        cin >> Grade;
    };*/
    void Display(){
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Grade: " << Grade << endl;
        

    }
    void Display(string name, int rollNo, float Grade){
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Grade: " << Grade << endl;
    }
    void Display(string name, float rollNo , int Grade){
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Grade: " << Grade << endl;
    }
};

int main(){
    Student s;
    s.name = "Himanshu";
    s.rollNo = 190;
    s.Grade = 80;
    s.Display();
    s.Display("Himanshu", 123, 90.0);
    s.Display("Himanshu", 145.0, 60);
    return 0;
}