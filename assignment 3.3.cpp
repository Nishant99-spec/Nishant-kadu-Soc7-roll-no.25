#include <iostream>
#include <string>
using namespace std;

// --- Virtual Inheritance (Hybrid Inheritance) ---
class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) {
        name = n;
        age = a;
    }
    void displayPerson() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class Employee : virtual public Person {
protected:
    int empId;
public:
    Employee(string n, int a, int id) : Person(n, a) {
        empId = id;
    }
    void displayEmployee() {
        cout << "Employee ID: " << empId << endl;
    }
};

class Student : virtual public Person {
protected:
    string course;
public:
    Student(string n, int a, string c) : Person(n, a) {
        course = c;
    }
    void displayStudent() {
        cout << "Course: " << course << endl;
    }
};

// Hybrid: ManagerStudent inherits from both Employee and Student
// (which both virtually inherit from Person)
class ManagerStudent : public Employee, public Student {
public:
    ManagerStudent(string n, int a, int id, string c) 
        : Person(n, a), Employee(n, a, id), Student(n, a, c) {
    }
    void displayAll() {
        // Resolving ambiguity using scope resolution operator
        cout << "Name: " << Employee::Person::name << endl;
        cout << "Age: " << Employee::Person::age << endl;
        cout << "Employee ID: " << empId << endl;
        cout << "Course: " << course << endl;
    }
};

// --- Ambiguity Resolution using :: operator ---
class Base1 {
public:
    void show() {
        cout << "Base1::show()" << endl;
    }
};

class Base2 {
public:
    void show() {
        cout << "Base2::show()" << endl;
    }
};

class Derived : public Base1, public Base2 {
public:
    void display() {
        // Without ::, calling show() would be ambiguous
        Base1::show();
        Base2::show();
    }
};

int main() {
    cout << "=== Hybrid Inheritance (Virtual) ===" << endl;
    ManagerStudent ms("Rahul", 22, 101, "B.Tech CSE");
    ms.displayAll();

    cout << "\n=== Ambiguity Resolution using :: ===" << endl;
    Derived d;
    d.display();

    return 0;
}
