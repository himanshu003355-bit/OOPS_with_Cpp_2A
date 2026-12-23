#include <iostream>
#include <vector>
using namespace std;

int main() {
    
    vector<double> salaries = {45000, 62000, 38000, 75000, 50000, 29000, 91000};
    cout << "All Employee Salaries:" << endl;
    for (auto sal : salaries) {
        cout << sal << " ";
    }
    cout << endl << endl;
    
    double total = 0;
    for (auto sal : salaries) {
        total += sal;
    }
    cout << "Total Salary Expense: " << total << endl << endl;

    double highest = salaries[0];
    for (auto sal : salaries) {
        if (sal > highest) {
            highest = sal;
        }
    }
    cout << "Highest Salary: " << highest << endl << endl;

    
    int count = 0;
    for (auto sal : salaries) {
        if (sal >= 50000) {
            count++;
        }
    }
    cout << "Employees with salary >= 50000: " << count << endl << endl;

    
    double avg = total / salaries.size();
    cout << "Average Salary: " << avg << endl;

    return 0;
}