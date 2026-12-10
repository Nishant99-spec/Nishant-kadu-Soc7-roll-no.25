#include <iostream>
#include <string>
using namespace std;

// --- Multiple Inheritance ---
// Employee inherits from both PersonalDetails and SalaryDetails
class PersonalDetails {
protected:
    string name;
    int age;
public:
    PersonalDetails(string n, int a) {
        name = n;
        age = a;
    }
    void displayPersonal() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

class SalaryDetails {
protected:
    float basicSalary;
    float allowances;
public:
    SalaryDetails(float bs, float al) {
        basicSalary = bs;
        allowances = al;
    }
    void displaySalary() {
        cout << "Salary: " << (basicSalary + allowances) << endl;
    }
};

class Employee : public PersonalDetails, public SalaryDetails {
private:
    int empId;
public:
    Employee(string n, int a, float bs, float al, int id) 
        : PersonalDetails(n, a), SalaryDetails(bs, al) {
        empId = id;
    }
    void displayEmployee() {
        cout << "Employee ID: " << empId << endl;
        displayPersonal();
        displaySalary();
    }
};

// --- Hierarchical Inheritance ---
// Circle and Rectangle both inherit from Shape
class Shape {
protected:
    string color;
public:
    Shape(string c) {
        color = c;
    }
    void displayColor() {
        cout << "Color: " << color << endl;
    }
};

class Circle : public Shape {
private:
    float radius;
public:
    Circle(string c, float r) : Shape(c) {
        radius = r;
    }
    void displayArea() {
        cout << "Circle Area: " << 3.14159 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
private:
    float length;
    float width;
public:
    Rectangle(string c, float l, float w) : Shape(c) {
        length = l;
        width = w;
    }
    void displayArea() {
        cout << "Rectangle Area: " << length * width << endl;
    }
};

int main() {
    cout << "=== Multiple Inheritance (Employee) ===" << endl;
    Employee emp("Alice", 30, 50000, 10000, 101);
    emp.displayEmployee();

    cout << "\n=== Hierarchical Inheritance (Shapes) ===" << endl;
    Circle circle("Red", 5.0);
    Rectangle rect("Blue", 10.0, 5.0);

    circle.displayColor();
    circle.displayArea();

    rect.displayColor();
    rect.displayArea();

    return 0;
}
