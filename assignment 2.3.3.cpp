#include <iostream>
using namespace std;

class Box {
    float length, breadth, height;
public:
    Box(float l, float b, float h) {
        length = l;
        breadth = b;
        height = h;
    }
    friend class Printer;
};

class Printer {
public:
    void print(Box obj) {
        cout << "Length: " << obj.length << endl;
        cout << "Breadth: " << obj.breadth << endl;
        cout << "Height: " << obj.height << endl;
        cout << "Volume: " << obj.length * obj.breadth * obj.height << endl;
    }
};

int main() {
    Box box(5, 3, 2);
    Printer p;
    p.print(box);

    return 0;
