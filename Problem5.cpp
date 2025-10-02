#include <iostream>
using namespace std;
void swapNumber(int &a, int &b) {
    a=a+b;
    b=a-b;
    a=a-b;
}
int main() {
    int a=50, b=80;
    cout << "Before swap numbers : " << a << " " << b << endl;
    swapNumber(a,b);
    cout << "After swap numbers : " << a << " " << b << endl;
    return 0;
}