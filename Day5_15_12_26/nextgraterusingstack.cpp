#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[] = {5,4,3,12};
    vector<int> ans;
    stack<int> st;
    for(int i=size(arr)-1;i>=0;i--){
        while(!st.empty() && st.top() <= arr[i]){
            st.pop();
        }
        if(st.empty()){
            ans.push_back(-1);
        } else {
            ans.push_back(st.top());
        }
        st.push(arr[i]);
    }

    reverse(ans.begin(),ans.end());

    for(auto it : ans){
        cout<<it<<' ';
    }
}

