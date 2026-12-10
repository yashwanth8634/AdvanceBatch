#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;
    int cnt=0;
    for(int i=2;i*i<=n;i++){
        if(n%i==0 || n % (n/i) == 0 ){
            cnt=1;
            break;
        }
    }
    if(cnt==0) cout<<"Prime";
    else cout<<"Not Prime";
}