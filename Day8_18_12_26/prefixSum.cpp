#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={2,1,6,-1,2,-3,-4,-1};
    int n = size(arr);
    int ps[n];
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        ps[i]=sum;
    }

    int a,b;
    cout<<"Enter a & b:";
    cin>>a>>b;
    int res = a==0 ?  ps[b] : ps[b]-ps[a];
    cout<<res;
}