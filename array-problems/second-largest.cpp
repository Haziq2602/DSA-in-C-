#include<bits/stdc++.h>
using namespace std;

int secondLargest(int arr[], int n){
    int largest = arr[0];
    int secondL = -1;

    // for(int i=0; i<n; i++){//what I came up with
    //     for(int j=0; j<n; j++){
    //         if(arr[j] > largest){
    //             largest = arr[j];
    //         }
    //     }
    //     if(arr[i] > secondL && arr[i] != largest){
    //         secondL = arr[i];
    //     }
   
    // }
    INT

    for(int i=0; i<n; i++){//what striver implemented
        if(arr[i] > largest){
            secondL = largest;
            largest = arr[i];
        }
    }

    return secondL;
}

int main(){

    int arr[5] = {7,3,8,1,2};
    cout << "Second largest: " << secondLargest(arr, 5);

    return 0;

}