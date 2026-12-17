#include<bits/stdc++.h>
using namespace std;

int main(){
    string s = "reallazy";
    stack<char> st;
    for(int i=0;i<s.size();i++){
        while(!st.empty() && st.top() == s[i]){
            st.pop();
            i++;
        }
        st.push(s[i]);
        
    }
    string ans="";
    while(!st.empty()){
        ans+= st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    cout<<ans;
    
}