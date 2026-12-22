#include<iostream>
using namespace std;

void findSecondLargestElement(int arr[], int n) {
    int largest = 0;
    int secondLargest = 0;

    for(int i = 0; i < n; i++) {

        if(arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] < largest) {
            secondLargest = arr[i];
        }
    }

    cout << "Second Largest element is: " << secondLargest << endl;
}

int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;

    findSecondLargestElement(arr, n);

    return 0;
}