#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={3,-1,-2,12,-3,0,4,1,-1,2,-3,4};
    int n = size(arr);
    int k=3;
    deque<int> q;
    vector<int> ans;
    int i=0;
    int j=0;
    while(j<n){
        while(!q.empty() && q.back() > arr[j]){
            q.pop_back();
        }
        q.push_back(arr[j]);
        if(j-i+1 == k){
            ans.push_back(q.front());
            if(q.front() == arr[i]){
                q.pop_front();
            }
            i++;
        }
        j++;
    }

    for(auto it:ans){
        cout<<it<<" ";
    }
}