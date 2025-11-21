#include <iostream>
using namespace std;

double square(double x) {
    return x*x;
}
double cube(double x) {
    return x*x*x;
}
int main() {
    double (*funcs[2])(double)={square,cube};
    double num;
    cout<<"Enter a number: ";
    cin>>num;
    for (int i=0;i<2;i++) {
        cout<<funcs[i](num)<<" ";
    }
    cout<<endl;
    return 0;
}