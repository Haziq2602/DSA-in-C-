#include<bits/stdc++.h>
using namespace std;

int largest(int arr[], int n){
    
    int m = arr[0];
    for(int i=0; i<n; i++){
        if(arr[i] > m){
            m = arr[i];
        }
    }
    
    return m;
}

int main(){
    
    int arr[5] = {7,2,6,1,2};
    int n = 5;
    // int largestElement = largest(arr, n);
    cout << "Largest Element: " << largest(arr, n);

    return 0;

}