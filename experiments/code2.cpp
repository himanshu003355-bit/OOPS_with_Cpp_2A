#include <iostream>
using namespace std;
class Employee{
    private:
    int id;
    string name;
    int salary;
    public:
    void input(){
        cout<<"Enter employee id: ";
        cin>>id;
        cout<<"Enter employee name: ";
        cin.ignore();
        getline(cin,name);
        cout<<"Enter employee salary: ";
        cin>>salary;
    }
    void display(){
        cout<<"Employee ID: "<<id<<endl;
        cout<<"Employee Name: "<<name<<endl;
        cout<<"Employee Salary: "<<salary<<endl;
    }
};

int main(){
    Employee emp;
    emp.input();
    emp.display();
    return 0;
}