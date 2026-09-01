#include <iostream>
using namespace std;
class Student{
    public:
    string name;
    int rollNo;
    int totalMarks;
    void input(){
        cout<<"enter name: ";
        cin >> name;
        cout<<"enter rollno: ";
        cin >> rollNo;
        cout<< "enter totalmarks: ";
        cin >> totalMarks;
    };
    void display(){
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "TotalMarks: " << totalMarks<<endl;        
        
    }
    void Grade(){
        if(totalMarks >= 90){
            cout << "Grade: A" << endl;
        } else if(totalMarks >= 80){
            cout << "Grade: B" << endl;
        } else if(totalMarks>= 70){
            cout << "Grade: C" << endl;
        } else if(totalMarks >= 60){
            cout << "Grade: D" << endl;
        } else {
            cout << "Grade: F" << endl;
        }
    }

};



int main(){
    Student s;
    s.input();
    s.display();
    s.Grade();
    return 0;
}