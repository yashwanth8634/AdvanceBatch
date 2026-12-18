#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={3,5,1,2,0,0,1,3,7,0};
    int n = size(arr);
    int k=3;
    vector<int> ans;
    for(int i=0;i<=n-k;i++){
        int sum=0;
        for(int j=i;j<k+i;j++){
            sum+=arr[j];
        }
        ans.push_back(sum);
    }

    for(auto it:ans){
        cout<<it<<" ";
    }
}