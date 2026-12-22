#include<iostream>
using namespace std;

void findSumAndAverage(int arr[],int n){
    int Sum = 0;
    float Average;

    for(int i=0; i<n; i++){
        Sum += arr[i];
    }

    Average = (float)Sum / n;

    cout<<"Sum :"<< Sum << endl;
    cout<<"Average:"<< Average <<endl;
}

int main(){
    int arr[]= {1,2,3,4,5};
    int n=5;
    findSumAndAverage(arr, n);
    
    return 0;
}