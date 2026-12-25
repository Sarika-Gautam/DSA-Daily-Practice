#include<iostream>
#include<map>
using namespace std;

void countFrequency(int arr[] , int n){
    map<int,int> freq;

    for(int i=0; i<n; i++){
        freq[arr[i]]++;
    }
    for(auto it : freq){
    cout << it.first << " -> " << it.second << endl;
    }
}
int main() {
    int arr[] = {1, 2, 2, 3, 1, 2, 4};
    int n = 7;

    countFrequency(arr, n);

    return 0;
}