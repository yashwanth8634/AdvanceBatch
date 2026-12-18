#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={3,14,9,4,2,3,6,4};
    int n = size(arr);

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i] > arr[j]){
                swap(arr[i],arr[j]);
            }
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}