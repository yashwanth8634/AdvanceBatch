#include<bits/stdc++.h>
using namespace std;
// swap adjacent elements is the key logic here
int main(){
    int arr[]={3,14,9,4,2,3,6,4};
    // int arr[]={2,3,3,4,4,6,9,14};
    int n = size(arr);

    for(int i=0;i<n;i++){
        int cnt=0;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                cnt++;
            }
        }
        if(cnt==0) break;
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}