#include<iostream>
#include<map>
using namespace std;

void findDuplicates(int arr[], int n){
    map<int,int> freq;

    for(int i=0; i<n; i++){
        freq[arr[i]]++;
    }

    for(auto it : freq){
        if(it.second > 1){
            cout << it.first << endl;
        }
    }
}

int main(){
    int arr[] = {1, 2, 4, 2, 3, 1, 4};
    int n = 7;

    findDuplicates(arr, n);

    return 0;
}