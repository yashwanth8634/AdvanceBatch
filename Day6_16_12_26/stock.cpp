#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={10,4,5,90,120,80};
    int n = size(arr);
    int ans[n];
    for(int i=1;i<n;i++){
        int cnt=0;
        for(int j=i;j>=0;j--){
            if(arr[i] >= arr[j]) cnt++;
            else break;
        }
        ans[i]=cnt;
    }
    ans[0]=1;
    for(int i=0;i<n;i++){
        cout<<ans[i]<<' ';
    }
}