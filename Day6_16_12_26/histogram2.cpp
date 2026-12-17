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
    int arr[]={2,8,4,9,5,1,6};
    int n = size(arr);
    int ans[n];
    int pse[n];
    int nse[n];
    for(int i=0;i<n;i++){
        pse[i]=prevSmallestElements(arr,i);
    }
    for(int i=0;i<n;i++){
        nse[i]=nextGreatestElements(arr,i,n);
    }

    for(int i=0;i<n;i++){
        ans[i]=arr[i]*(nse[i]+pse[i]+1);
    }

      for(int i=0;i<n;i++){
        cout<<ans[i]<<' ';
    }

    
}


// if stack is empty 