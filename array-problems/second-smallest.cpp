#include<bits/stdc++.h>
using namespace std;

int smallest(vector<int> arr){
    int smallest = INT32_MAX;
    int secondSmallest = 0;
    for(int i=0; i<size(arr); i++){
        if(arr[i] < smallest){
            secondSmallest = smallest;
            smallest = arr[i];
        }
    }

    return secondSmallest;

}

int main(){

    vector<int> arr = {7,3,2,7,1,2};
    cout << smallest(arr);



    return 0;

}