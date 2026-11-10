#include <iostream>
using namespace std;

int main(){

    int arr[5] = {20,10,60,30,40};
    int min_idx = 0;
    cout << "Unsorted array elements are: " << endl;
    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    for(int i=0; i<5; i++){
        min_idx = i;
        for(int j=i+1; j<5; j++){
            if(arr[j] < arr[min_idx]){
                min_idx = j;
            }
        }
        swap(arr[i], arr[min_idx]);
    }

    cout << "Sorted array elements are: ";
    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;

}