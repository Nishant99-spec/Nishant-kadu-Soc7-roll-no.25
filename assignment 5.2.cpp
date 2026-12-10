#include <iostream>
using namespace std;

template <class T>
class Calculator
{
    T a, b;

public:
    void getData()
    {
        cout << "Enter two values: ";
        cin >> a >> b;
    }

    void calculate()
    {
        cout << "Addition = " << a + b << endl;

        if (a > b)
            cout << "Larger value = " << a << endl;
        else
            cout << "Larger value = " << b << endl;
    }
};

int main()
{
    Calculator<int> c1;
    cout << "For Integer Values:" << endl;
    c1.getData();
    c1.calculate();

    Calculator<float> c2;
    cout << "\nFor Floating Point Values:" << endl;
    c2.getData();
    c2.calculate();

    return 0;
}
