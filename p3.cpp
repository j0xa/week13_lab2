#include <iostream>
using namespace std;

int* getEvenNumbers(int arr[], int size, int &newSize) {
    newSize=0;
    for (int i = 0; i < size; i++) {
        if (arr[i]%2==0) {
            newSize++;
        }
    }
    int* evens=new int[newSize];
    int j=0;
    for (int i = 0; i < size; i++) {
        if (arr[i]%2==0) {
            evens[j++]=arr[i];
        }
    }
    return evens;
}
int main() {
    int x,newSize;
    cout<<"Enter number of elements in array: ";
    cin>>x;
    int arr[x];
    for (int i = 0; i < x; i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];
    }
    int*evens= getEvenNumbers(arr,x,newSize);
    for (int i = 0; i < newSize; i++) {
        cout<<evens[i]<<" ";
    }
    cout<<endl;
    delete []evens;
    return 0;
}