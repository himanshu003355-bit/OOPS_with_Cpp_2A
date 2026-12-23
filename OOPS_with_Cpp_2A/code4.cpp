#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;
    double cgpa;

public:
    
    Student(int r, string n)
    {
        rollNo = r;
        name = n;
        cgpa = 0.0;
    }

    
    Student(int r, string n, double c)
    {
        rollNo = r;
        name = n;
        cgpa = c;
    }

    
    class Address
    {
    private:
        string city;
        string state;

    public:
        Address(string c, string s)
        {
            city = c;
            state = s;
        }

        void displayAddress()
        {
            cout << "City  : " << city << endl;
            cout << "State : " << state << endl;
        }
    };

    
    void updateCGPA(double cgpa)
    {
        this->cgpa = cgpa;
    }

    void display()
    {
        cout << "Roll No : " << rollNo << endl;
        cout << "Name    : " << name << endl;
        cout << "CGPA    : " << cgpa << endl;
    }
};

int main()
{
    
    Student students[5] =
    {
        Student(101, "Rahul"),
        Student(102, "Aman", 8.2),
        Student(103, "Priya"),
        Student(104, "Riya", 9.1),
        Student(105, "Karan", 7.8)
    };

   
    students[0].updateCGPA(8.5);
    students[2].updateCGPA(8.9);
    students[4].updateCGPA(8.3);

    
    cout << "===== STUDENT INFORMATION =====\n\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "Student " << i + 1 << endl;
        students[i].display();
        cout << "----------------------\n";
    }

    
    cout << "\n===== ADDRESS INFORMATION =====\n";

    Student::Address address1("Ghaziabad", "Uttar Pradesh");
    Student::Address address2("Delhi", "Delhi");

    cout << "\nAddress 1:\n";
    address1.displayAddress();

    cout << "\nAddress 2:\n";
    address2.displayAddress();

    return 0;
}