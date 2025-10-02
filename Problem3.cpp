#include <iostream>
using namespace std;
void fun(float radius) {
    cout << "Circumference is : " << 2* radius * 3.14 << endl;
    cout << "Area is : " << radius * radius * 3.14 << endl;
}
int main() {
    float radius;
    cout << "Enter the radius of the circle : ";
    cin >> radius;
    fun(radius);
    return 0;
}