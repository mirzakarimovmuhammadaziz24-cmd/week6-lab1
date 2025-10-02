#include <iostream>
using namespace std;

void displayEven(int number) {
    int temp = number;
    int divisor = 1;

    while (temp >= 10) {
        temp /= 10;
        divisor *= 10;
    }

    while (divisor > 0) {
        int digit = number / divisor;
        if (digit % 2 == 0) {
            cout << digit << " ";
        }
        number %= divisor;
        divisor /= 10;
    }
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "Even digits: ";
    displayEven(num);
    cout << endl;
    return 0;
}