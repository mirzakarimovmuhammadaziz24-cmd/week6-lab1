#include <iostream>
using namespace std;

int findMax(int a, int b, int c) {
    if (a > b && a > c) return a;
    if (b > c) return b;
    return c;
}

int findMin(int a, int b, int c) {
    if (a < b && a < c) return a;
    if (b < c) return b;
    return c;
}

int main() {
    int x, y, z;
    cin >> x >> y >> z;
    cout << "Max: " << findMax(x, y, z) << endl;
    cout << "Min: " << findMin(x, y, z) << endl;
    return 0;
}