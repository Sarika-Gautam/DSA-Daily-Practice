#include<iostream>
using namespace std;

int findDuplicate(int arr[],int n){
    int duplicate = 0;
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            if(arr[i]==arr[j])
              return duplicate;
        }
        cout<<"Duplicate Element :"<< duplicate <<endl;
    }
}
int main() {
    int arr[] = {1, 2, 2, 3, 3, 3};
    int n = 6;

    findDuplicate(arr, n);

    return 0;
}

