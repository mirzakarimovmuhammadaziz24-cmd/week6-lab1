#include <iostream>
using namespace std;
void fun(float radius) {
    cout << "Circumference is : " << 2* radius * 3.14 << endl;
    cout << "Area is : " << radius * radius * 3.14 << endl;
}
    void fun(float height, float width){
    cout<<"Area is : "<<width*height<<endl;
    cout<<"Perimeter is : "<<2*(width+height)<<endl;
}
int main() {
    float radius;
    cout << "Enter the radius of the circle : ";
    cin >> radius;
    fun(radius);

    float height, width;
    cout << "Enter the height of the rectangle : ";
    cin >> height;
    cout << "Enter the width of the rectangle : ";
    cin >> width;
    fun(height, width);
    return 0;
}