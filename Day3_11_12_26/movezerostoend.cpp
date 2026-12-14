#include<iostream>
#include<vector>
using namespace std;

int main(){
    int arr[]={1,0,0,2,0,3,0,4};
    int nonzeroindex=0;
    int cnt=0;
    for(int i=0;i<size(arr);i++){
        if(arr[i] > 0){
            arr[nonzeroindex]=arr[i];
            nonzeroindex++;
        }
        else{
            cnt++;
        }
    }

    for(int i=cnt;i<size(arr);i++){
        arr[i]=0;
    }

    for(int i=0;i<size(arr);i++){
        cout<<arr[i]<<' ';
    }
}