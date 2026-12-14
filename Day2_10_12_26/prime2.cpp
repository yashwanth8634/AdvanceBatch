#include<iostream>
#include<vector>
using namespace std;

int NthPrime(int n){
    int prime=2;
    while(n>0){
        int cnt=0;
        for(int i=2;i*i<=prime;i++){
            if(prime%i == 0){
                cnt+=1;
                break;
            }
        }
        if(cnt==0) n--;
        prime++;
    }
    return prime-1;
    
}

int main(){
    int n;
    cin>>n;
    int sum=0;
    while(n){
        int digit = n%10;
        sum += NthPrime(digit);
        n = n/10;
    }

    cout<<sum;

}