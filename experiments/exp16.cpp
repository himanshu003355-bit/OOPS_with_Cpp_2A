#include <iostream>
using namespace std;

class ServiceRecord {
public:
    string service;
    float cost;

    void read() {
        cout << "Enter service name: ";
        cin >> service;

        cout << "Enter cost: ";
        cin >> cost;
    }

    void display() {
        cout << service << " - " << cost << endl;
    }
};

class Vehicle {
public:
    string number;
    string owner;
    int n;
    ServiceRecord *s;

    
    Vehicle(int x) {
        n = x;
        s = new ServiceRecord[n];
    }

    void read() {
        cout << "Enter vehicle number: ";
        cin >> number;

        cout << "Enter owner name: ";
        cin >> owner;

        for (int i = 0; i < n; i++) {
            cout << "\nService " << i + 1 << endl;
            s[i].read();
        }
    }

    void display() {
        float total = 0;

        cout << "\nVehicle Number: " << number;
        cout << "\nOwner: " << owner << endl;

        cout << "\nServices:\n";

        for (int i = 0; i < n; i++) {
            s[i].display();
            total = total + s[i].cost;
        }

        cout << "\nTotal Bill = " << total << endl;
    }

    
    ~Vehicle() {
        delete[] s;
    }
};

int main() {
    int n;

    cout << "Enter number of services: ";
    cin >> n;

    
    Vehicle *v = new Vehicle(n);

    v->read();
    v->display();

    
    delete v;

    return 0;
}