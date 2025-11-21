#include <iostream>
using namespace std;

void reverseArray(int* ptrs[], int size) {
    int* temp;
    for (int i = 0; i < size / 2; i++) {
        temp = ptrs[i];
        ptrs[i] = ptrs[size - 1 - i];
        ptrs[size - 1 - i] = temp;
    }
}
int main() {
    int arr[] = {1,2,3,4,5};
    int size = sizeof(arr)/sizeof(arr[0]);
    int* ptrs[size];
    for (int i = 0; i < size; i++) {
        ptrs[i] = &arr[i];
    }
    reverseArray(ptrs, size);
    cout << "Reversed array: ";
    for (int i = 0; i < size; i++) {
        cout << *ptrs[i] << " ";
    }
    cout << endl;
    return 0;
}