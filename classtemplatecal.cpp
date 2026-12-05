#include <iostream>
using namespace std;

template <class T>
class Calculator {
private:
    T num1, num2;

public:
    Calculator(T n1, T n2) {
        num1 = n1;
        num2 = n2;
    }

    void displayResults() {
        cout << "Numbers: " << num1 << " and " << num2 << endl;
        cout << "Addition: " << add() << endl;
        cout << "Subtraction: " << subtract() << endl;
        cout << "Multiplication: " << multiply() << endl;
        cout << "Division: " << divide() << endl;
    }

    T add() { return num1 + num2; }
    T subtract() { return num1 - num2; }
    T multiply() { return num1 * num2; }
    
    T divide() {
        if (num2 == 0) {
            cout << "Error: Division by zero! Returning 0." << endl;
            return 0;
        }
        return num1 / num2;
    }
};

int main() {
    cout << "--- Integer Calculator ---" << endl;
    Calculator<int> intCalc(20, 4);
    intCalc.displayResults();

    cout << "\n--- Float Calculator ---" << endl;
    Calculator<float> floatCalc(12.5f, 2.5f);
    floatCalc.displayResults();

    return 0;
}