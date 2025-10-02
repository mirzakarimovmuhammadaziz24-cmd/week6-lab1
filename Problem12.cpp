#include <iostream>
using namespace std;
int cubeofDigits(int number) {
    int sum = 0;
    while (number > 0) {
        int digit = number % 10;
        sum += digit * digit * digit;
        number /= 10;
    }
    return sum;
}
void isArmstrong(int sum, int number) {
    if (sum == number) {
        cout << number << " is an Armstrong number" << endl;
    } else {
        cout << number << " is not an Armstrong number" << endl;
    }
}
int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    int sum = cubeofDigits(num);
    isArmstrong(sum, num);
    return 0;
}