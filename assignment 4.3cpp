#include <iostream>
using namespace std;

class Shape
{
public:
    // Pure virtual function
    virtual void area() = 0;
};

class Rectangle : public Shape
{
    int length, breadth;

public:
    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

    // Using this pointer
    void display()
    {
        cout << "Length = " << this->length << endl;
        cout << "Breadth = " << this->breadth << endl;
    }

    // Defining pure virtual function
    void area()
    {
        cout << "Area of Rectangle = " << length * breadth << endl;
    }
};

int main()
{
    // Creating object
    Rectangle r(10, 5);

    // Pointer to object
    Rectangle *ptr;
    ptr = &r;

    cout << "Using Pointer to Object:" << endl;
    ptr->display();

    cout << endl;

    // Calling function using object pointer
    ptr->area();

    return 0;
}
