#include<bits/stdc++.h>
using namespace std;

int nextSmallest(int arr[], int n, int i) {
    for (int j = i + 1; j < n; j++) {
        if (arr[j] < arr[i]) {
            return arr[j];
        }
    }
    return -1;
}

int main(){
    int arr[] = {5,15,7,2,6,3,14,15,17,4};
    vector<int> ans;
    for(int i=0;i<size(arr);i++){
        ans.push_back(nextSmallest(arr, size(arr), i));
    }

    for(auto it : ans){
        cout<<it<<' ';
    }
}