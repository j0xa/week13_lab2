#include <iostream>
using namespace std;

int isEven(int n) {
    return (n%2==0)?1:0;
}
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements: ";
    for (int i=0;i<n;i++)cin>>arr[i];
    int (*funcs[1])(int)={isEven};
    int count=0;
    for (int i=0;i<n;i++) {
        if (funcs[0](arr[i])){
            count++;
        }
    }
    cout<<"Number of even numbers: "<<count<<endl;
    return 0;
}