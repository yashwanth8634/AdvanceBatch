#include<iostream>
#include<vector>
using namespace std;

int main(){
    int arr[] = {5,6,14,19,16,24,1,2,19};
    vector<int> ans;
    int maxi = -1;
    for(int i=0;i<size(arr);i++){
        maxi=max(maxi,arr[i]);
        if(maxi>arr[i]) ans.push_back(maxi);
        else ans.push_back(-1);
    }


    for(auto it : ans){
        cout<<it<<' ';
    }
}