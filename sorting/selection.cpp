#include<bits/stdc++.h>
using namespace std;

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void selectionSort(int arr[], int n){
    int min_idx;
    for(int i=0; i<n-1; i++){
        min_idx = i;
        
        for(int j=i+1; j<n; j++){
            if(arr[min_idx] > arr[j]){
                min_idx = j;
            }
        }
        swap(&arr[min_idx], &arr[i]);
        
        for(int k=0; k<n; k++){
            cout << arr[k] << " ";
        }
        
        cout << endl;
    }
}

int main(){

    int arr[6] = {13, 46, 24, 52, 20, 9};
    for(auto i : arr){
        cout << i << " ";
    }
    cout << endl;

    selectionSort(arr, 6);
    // for(auto i : arr){
    //     cout << i << " ";
    // }

    return 0;
}

//Time Complexity: O(n^2) in all cases (Best, Average, Worst)