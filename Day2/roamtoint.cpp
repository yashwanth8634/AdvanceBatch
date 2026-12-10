#include<iostream>
#include<vector>
using namespace std;

int main(){
    string s="I";
    int n = s.size()-1;
    int i=0;
    int sum=0;
    while(i<n){
        if(s[i] == 'I'){
            sum+=1;
            i++;
        }
        else if(s[i]=='V'){
            sum = 5 - sum;
            i++;
        }
    }
    cout<<sum<<endl;
}