#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n=9;
    int arr[n]={1,2,3,4,5,6,7,8,9};

    int i=0;
    int j=n-1;

    while(i<=j){
        if(arr[i] % 2 == 0){
            i++;
        }
        else if(arr[j] % 2 != 0 ){
            j--;
        }
        else{
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<' ';
    }



}