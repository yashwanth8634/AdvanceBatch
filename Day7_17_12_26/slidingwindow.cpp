#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={3,5,1,2,0,0,1,3,7,0};
    int n = size(arr);
    int k=3;
    int sum=0;
    int maxi=INT_MIN;
    int mini=INT_MAX;
    int prod=1;
    int maxprod=INT_MIN;
    for(int i=0;i<k;i++){
        sum+=arr[i];
        prod*=arr[i];
    }
   maxi=max(maxi,sum);
   mini=min(mini,sum);
   maxprod = max(maxprod,prod);
    for(int i=k;k<n;k++){
        sum += arr[i];
        prod *= arr[i];
        sum -= arr[k-i];
        prod /= arr[k-i];
        maxi=max(maxi,sum);
        mini=min(mini,sum);
        maxprod = max(maxprod,prod);

    }

    cout<<maxi<<endl;
    cout<<mini<<endl;
    cout<<maxprod<<endl;
}