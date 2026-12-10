#include <iostream>
using namespace std;

class Employee {
    int id;
    string name;
    float salary;
    float bonus;

public:
    // default constructor
    Employee() {
        id = 0;
        name = "unknown";
        salary = 0;
        bonus = 0;
    }

    // parameterized constructor
    Employee(int i, string n, float s, float b) {
        id = i;
        name = n;
        salary = s;
        bonus = b;
    }

    void display() {
        cout << "ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total Salary: " << salary + bonus << endl;
    }
};

int main() {
    // default constructor
    Employee e1;
    cout << "--- Default Constructor ---" << endl;
    e1.display();

    // parameterized constructor
    Employee e2(101, "Rahul", 30000, 5000);
    cout << "\n--- Parameterized Constructor ---" << endl;
    e2.display();

    return 0;
}
