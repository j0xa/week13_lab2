#include <iostream>
using namespace std;

bool greaterThan10(int x) {
    return x>10;
}
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter array elements: ";
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }
    int count=0;
    for(int i=0;i<size;i++) {
        if(greaterThan10(arr[i])) {
            count++;
        }
    }
    cout<<"Number of elements greater than 10 in array: "<<count;
    return 0;
}