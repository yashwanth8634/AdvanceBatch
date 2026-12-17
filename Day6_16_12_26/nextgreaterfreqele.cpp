#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={1,2,1,3,4,3,3,4,2,1,2};
    int n = size(arr);
    unordered_map<int,int> mp;
    for(int i=0;i<n;i++){
        mp[arr[i]]++;
    }

    stack<int> st;
    vector<int> ans(n,-1);
    for(int i=n-1;i>=0;i--){
            while(!st.empty() && mp[st.top()] <= mp[arr[i]]){
                st.pop();
            }
            if(!st.empty()) ans[i]=st.top();
            st.push(arr[i]);
    }


    for(auto it: ans){
        cout<<it<<' ';
    }
}