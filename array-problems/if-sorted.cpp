#include<bits/stdc++.h>
using namespace std;

int removeDup(vector<int> &arr){//bruteforce approach tc = nlogn + o(n) sc = O(n)
    // for(int i=0; i<size(arr); i++){
    //     ue.insert(arr[i]);
    // }

    // return ue;

    int i=0;//optimal approach tc = o(n) sc O(1)
    for(int j=1; j<size(arr); j++){
        if(arr[j] != arr[i]){
            arr[i+1] = arr[j];
            i++;
        }
    }

    return i;
}

int main(){
    
    vector<int> arr = {1,2,2,3,3,4,4,4,4};
    set<int> ue;

    // removeDup(arr, ue);
    int n = removeDup(arr);
    // cout << "Size of the set containing unique elements: " << size(ue) << endl;
    cout << "Sorted array without duplicates: ";
    for(int i=0; i<=n; i++){
        cout << arr[i] << " ";
    }

    return 0;

}