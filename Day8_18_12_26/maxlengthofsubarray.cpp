#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={1,1,1,2,1,4,1,1,1,1,2};
    int n = size(arr);
    int i=0;
    int j=0;
    int k=5;
    int maxi=0;
    int sum=0;
    while(j<n){
        sum+=arr[j];
        while(sum>k){
            sum-=arr[i];
            i++;
        }
        if(sum<=k){
            j++;
            if(sum == k){
                maxi=max(maxi,j-i);
            }
        }  
    }

    cout<<maxi;
}