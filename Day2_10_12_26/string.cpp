#include<iostream>
#include<vector>
using namespace std;
string rev(string s){
    string a="";
    for(int i=s.size()-1;i>=0;i--){
        a+=s[i];
    }
    return a;
}
int main(){
    string s = "A128BC62DF56";
    string ans ="";
    int n = s.size();
    int i=0;
    int j= n -1;
    string temp="";
    while(i<n){
        if('A' <= s[i] && s[i] <= 'Z'){
            ans= ans + rev(temp) ;
            temp="";
            while(1){
                if('A' <= s[j] && s[j] <= 'Z'){
                    ans+=s[j];
                    break;
                }
                j--;
            }
            j--;
            i++;
        }else{
            temp=temp+s[i];
            i++;
        }
    }

    cout<<ans+rev(temp);
}