#include<iostream>
#include<vector>
using namespace std;

int isPrime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0) return 0;
    }
    return 1;
}

int main(){
    int n=9;
    int arr[n]={52,79,2,5,14,15,19,21,25};

    int i=0;
    int j=n-1;

    while(i<=j){
        if(isPrime(arr[i]) == 1){
            i++;
        }
        else if(isPrime(arr[j]) == 0 ){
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