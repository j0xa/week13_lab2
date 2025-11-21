#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}
int main() {
    int x,y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;
    int (*fp)(int,int)=add;
    printf("%d",fp(x,y));
    return 0;
}