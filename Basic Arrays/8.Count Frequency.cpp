#include<iostream>
using namespace std;

void countFrequency(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        int count = 0;

        for(int j = 0; j < n; j++) {
            if(arr[i] == arr[j]) {
                count++;
            }
        }

        cout << arr[i] << " : " << count << endl;
    }
}

int main() {
    int arr[] = {1, 2, 2, 3, 3, 3};
    int n = 6;

    countFrequency(arr, n);

    return 0;
}



//void countFrequency(int arr[], int n) {
 //   for(int i = 0; i < n; i++) {
  //      bool visited = false;
  //      for(int j = 0; j < i; j++) {
 //           if(arr[i] == arr[j]) {
   //             visited = true;
  //              break;
  //          }
    //    }

     //   if(visited) continue;

      //  int count = 0;

      //  for(int j = 0; j < n; j++) {
        //    if(arr[i] == arr[j]) {
        //        count++;
        //    }
     //   }

     //   cout << arr[i] << " : " << count << endl;
    //}
//}
