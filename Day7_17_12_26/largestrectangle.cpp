#include<bits/stdc++.h>
using namespace std;

// we need nge and pge
// area = 


int main(){
    int arr[]={2,1,5,6,2,3};
    int n = size(arr);
    int maxarea=INT_MIN;
    stack<int> st;
    for(int i=0;i<n;i++){
        while(!st.empty() && arr[st.top()] > arr[i]){
            int element = st.top(); st.pop();
            int nge = i;
            int pge = st.empty() ? -1:st.top();
            int area = arr[element]*(nge-pge-1);
            maxarea=max(maxarea,area);
        }
        st.push(i);
    }

    cout<<maxarea;
}