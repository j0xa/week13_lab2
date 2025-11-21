#include <iostream>
using namespace std;

int* appended(int arr[],int size,int newSize,int newItem) {
    newSize=size+1;
    int* x=new int[newSize];
    for(int i=0;i<newSize;i++) {
        if (i<size) {
            x[i]=arr[i];
        }
        else {
            x[i]=newItem;
        }
    }
    return x;
}
int main() {
    int y;
    cout<<"Enter number of elements in array: ";
    cin>>y;
    int newSize=y+1;
    int arr[y];
    for (int i = 0; i < y; i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];
    }
    int z;
    cout<<"Enter the Value to be appended: ";
    cin>>z;
    int* x=appended(arr,y,newSize,z);
    for (int i = 0; i < newSize; i++) {
        cout<<x[i]<<" ";
    }
    cout<<endl;
    delete []x;
    return 0;
}