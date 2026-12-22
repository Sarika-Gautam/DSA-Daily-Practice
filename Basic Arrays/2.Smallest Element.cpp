#include<iostream>
using namespace std;

void findSmallestElement(int arr[], int n) {
    int smallest = arr[0];

    for(int i = 0; i < n; i++) {
        if(arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    cout << "Smallest element is: " << smallest << endl;
}

int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;

    findSmallestElement(arr, n);

    return 0;
}