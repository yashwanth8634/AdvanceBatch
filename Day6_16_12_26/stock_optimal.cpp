#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={10,4,5,90,120,80};
    int n = size(arr);
    int ans[n];
    stack<int> st;
    for(int i=0;i<n;i++){
        

        while(!st.empty() && arr[st.top()] <= arr[i]){
            st.pop();
        }
        if(st.empty()) ans[i]=i-(-1);
        else{
            ans[i]=i-st.top();
        }
            
        st.push(i);
    }


    for(int i=0;i<n;i++){
        cout<<ans[i]<<' ';
    }
}