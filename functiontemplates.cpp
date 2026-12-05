#include <iostream>
using namespace std;

// Function template to find maximum of two values
template <typename T>
T getMax(T a, T b) {
    return (a > b) ? a : b;
}

// Function template to swap two values
template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    // Testing with integers
    int i1 = 10, i2 = 20;
    cout << "Max (int): " << getMax(i1, i2) << endl;
    swapValues(i1, i2);
    cout << "Swapped ints: " << i1 << ", " << i2 << endl << endl;

    // Testing with floating-point numbers
    double d1 = 15.5, d2 = 9.8;
    cout << "Max (double): " << getMax(d1, d2) << endl;
    swapValues(d1, d2);
    cout << "Swapped doubles: " << d1 << ", " << d2 << endl << endl;

    // Testing with characters
    char c1 = 'A', c2 = 'Z';
    cout << "Max (char): " << getMax(c1, c2) << endl;
    swapValues(c1, c2);
    cout << "Swapped chars: " << c1 << ", " << c2 << endl;

    return 0;
}