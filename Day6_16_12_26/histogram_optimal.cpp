#include<bits/stdc++.h>
using namespace std;

int prevSmallestElements(int arr[],int pos){
    int pse=0;
    for(int i=pos-1;i>=0;i--){
        if(arr[pos] < arr[i]){
            pse++;
        }
        else{
            break;
        }
    }
    return pse;
}
int nextGreatestElements(int arr[],int pos,int n){
    int nge=0;
    for(int i=pos+1;i<n;i++){
        if(arr[pos]<arr[i]){
            nge++;
        }
        else{
            break;
        }
    }
    return nge;
}

int main(){
    int arr[]={2,9,6,7,1,4,3,7};
    int n = size(arr);
    int ans[n];
    stack<int> st;
    int maxi=INT_MIN;
    for(int i=0;i<n;i++){
        if(st.empty() || st.top() < arr[i]){
            st.push(i);
            ans[i]=arr[i];
        }
        else{
            maxi = max(maxi,ans[i-1]);
            st.pop();
            i--;
        }
    }
    cout<<maxi<<endl;
}