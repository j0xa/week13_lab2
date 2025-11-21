#include <iostream>
using namespace std;

int maxValue(int* ptrs[], int size) {
    int max = *ptrs[0];
    for (int i=1;i<size;i++) {
        if (*ptrs[i]>max) {
            max=*ptrs[i];
        }
    }
    return max;
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter elements: ";
    for (int i=0;i<n;i++) cin>>arr[i];
    int* ptrs[n];
    for (int i=0;i<n;i++) {
        ptrs[i] = &arr[i];
    }
    int max = maxValue(ptrs, n);
    cout << "Maximum value: " << max << endl;
    return 0;
}