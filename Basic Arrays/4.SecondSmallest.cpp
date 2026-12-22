#include<iostream>
#include<climits>
using namespace std;

void findsecondSmallestElement(int arr[], int n) {
    int smallest = INT_MAX;
    int secondSmallest = INT_MAX;

    for(int i = 0; i < n; i++) {

        if(arr[i] < smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        }
        else if(arr[i] < secondSmallest && arr[i] > smallest) {
            secondSmallest = arr[i];
        }
    }

    cout << "Second Smallest element is: " << secondSmallest << endl;
}

int main() {
    int arr[] = {10, 25, 5, 40, 15};
    int n = 5;

    findsecondSmallestElement(arr, n);

    return 0;
}