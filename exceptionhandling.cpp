#include <iostream>
#include <stdexcept>
using namespace std;

double divideNumbers(double numerator, double denominator) {
    if (denominator == 0) {
        throw runtime_error("Division by zero is not allowed.");
    }
    if (numerator < 0 || denominator < 0) {
        throw "Negative numbers are not permitted in this operation.";
    }
    return numerator / denominator;
}

int main() {
    double a, b;

    cout << "Enter numerator and denominator: ";
    cin >> a >> b;

    try {
        double result = divideNumbers(a, b);
        cout << "Result: " << result << endl;
    } 
    catch (const runtime_error &e) {
        cout << "Standard Exception Caught: " << e.what() << endl;
    } 
    catch (const char* msg) {
        cout << "Custom Exception Caught: " << msg << endl;
    } 
    catch (...) {
        cout << "An unknown exception occurred." << endl;
    }

    cout << "Program execution completed safely." << endl;
    return 0;
}