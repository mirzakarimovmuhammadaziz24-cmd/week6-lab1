#include <iostream>
using namespace std;
double acceleration(double v1, double v2, double t){
    return (v2-v1)/t;
}
int main() {
    double v1, v2, t;
    cout<<"Please enter velocities and time:"<<endl;
    cin>>v1>>v2>>t;
    cout<<"Acceleration is : "<<acceleration(v1,v2,t);
    return 0;
}