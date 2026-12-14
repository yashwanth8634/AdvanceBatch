#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int isPrime(int n){
    int cnt=0;
    for(int i=2;i*i<=n;i++){
        if(n%i==0 || n % (n/i) == 0 ){
            cnt=1;
            break;
        }
    }
    if(cnt==0) return 1;
    else return 0;
}
int rotate(int n){
    int len = log10(n)+1;
    int digit = n % 10;
    n = digit * pow(10,len-1) + (n / 10);
    return n;
}

int main(){
    int n;
    cin>>n;
    int len = log10(n)+1;
    int temp = len;
    int cnt=0;
    while(len>0){
        int digit = n % 10;
        if(isPrime(digit)){
            cnt++;
            cout<<n<<" "<<digit<<" is Prime"<<endl;
        }
        else{
            cout<<n<<" "<<digit<<" is Not Prime"<<endl;
            break;
        }
        n = rotate(n);
        len--;
    }
    
    if(cnt == temp){
        cout<<"Circular Prime"<<endl;
    }
    else{
        cout<<"Not Circular Prime"<<endl;
        
    }
}