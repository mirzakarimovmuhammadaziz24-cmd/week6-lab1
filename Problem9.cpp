#include <iostream>
using namespace std;

int sum(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int product(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    return (float)a / b;
}

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    cout << "Sum: " << sum(num1, num2) << endl;
    cout << "Subtract: " << subtract(num1, num2) << endl;
    cout << "Product: " << product(num1, num2) << endl;
    cout << "Division: " << division(num1, num2) << endl;

    return 0;
}