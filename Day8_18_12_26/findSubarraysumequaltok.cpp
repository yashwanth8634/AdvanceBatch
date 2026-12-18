#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={1,1,1,2,0,1,4,1,1,1,1,2};
    int n = size(arr);
    int i=0;
    int j=0;
    int k=5;
    int cnt=0;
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
                for(int m=i;m<j;m++){
                    cout<<arr[m]<<" ";
                }
                cout<<endl;
            }
        }  
    }
}