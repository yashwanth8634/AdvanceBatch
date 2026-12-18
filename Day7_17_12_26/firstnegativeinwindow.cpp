#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={3,-1,-2,12,-3,0,4,1,-1,2,-3,4};
    int n = size(arr);
    int k=3;
    queue<int> q;
    vector<int> ans;
    int i=0;
    int j=i;
    while(i<=n-k){
        if(arr[j] < 0){
            q.push(arr[j]);
        }
        if(j-i+1==k){
            int ele = q.empty() ? 0:q.front();
            ans.push_back(ele);
            if(!q.empty() && arr[i] == q.front()){
                q.pop();
               
            }
            i++;
            
        }
        j++;
    }

    for(auto it:ans){
        cout<<it<<" ";
    }
}