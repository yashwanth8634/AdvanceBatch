#include<bits/stdc++.h>
using namespace std;

int prevSmallestElements(int arr[],int pos){
    int pse=0;
    for(int i=pos-1;i>=0;i--){
        if(arr[pos] < arr[i]){
            pse++;
        }
        else{
            break;
        }
    }
    return pse;
}
int nextGreatestElements(int arr[],int pos,int n){
    int nge=0;
    for(int i=pos+1;i<n;i++){
        if(arr[pos]<arr[i]){
            nge++;
        }
        else{
            break;
        }
    }
    return nge;
}

int main(){
    int arr[]={6,2,5,6,1,5,4};
    int n = size(arr);
    int ans[n];
    // cout<<prevSmallestElements(arr,4);
    
    for(int i=0;i<size(arr);i++){
        ans[i]=arr[i]*(prevSmallestElements(arr,i)+nextGreatestElements(arr,i ,n)+1);
    }


    for(int i=0;i<n;i++){
        cout<<ans[i]<<' ';
    }
}