#include<iostream>
using namespace std;

void reverseArray(int arr[], int n) {
    int left = 0;
    int right = n - 1;

    while(left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }

    cout << "Reversed Array: ";

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    reverseArray(arr, n);

    return 0;
}