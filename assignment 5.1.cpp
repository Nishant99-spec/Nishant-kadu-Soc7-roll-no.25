#include <iostream>
using namespace std;

// Function to find maximum
template <class T>
T maximum(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

// Function to find minimum
template <class T>
T minimum(T a, T b)
{
    if (a < b)
        return a;
    else
        return b;
}

// Function to swap values
template <class T>
void swapValues(T &a, T &b)
{
    T temp;
    temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;
    float x = 5.5, y = 2.5;

    cout << "Integer Values:" << endl;
    cout << "Maximum = " << maximum(a, b) << endl;
    cout << "Minimum = " << minimum(a, b) << endl;

    swapValues(a, b);
    cout << "After Swapping: " << a << " " << b << endl;

    cout << endl;

    cout << "Float Values:" << endl;
    cout << "Maximum = " << maximum(x, y) << endl;
    cout << "Minimum = " << minimum(x, y) << endl;

    swapValues(x, y);
    cout << "After Swapping: " << x << " " << y << endl;

    return 0;
}
