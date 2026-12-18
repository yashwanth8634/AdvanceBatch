#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={3,14,9,4,2,3,6,4};
    int n = size(arr);

    for(int i=0;i<n;i++){
        for(int j=i-1;j>=0;j--){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
            else break;
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}