#include<bits/stdc++.h>
using namespace std;

int main(){
    string s1 = "[ABC[23]][B9]";
    string s2="[A[BC][DE]]";

    int pos=0;
    int ans;
    stack<char> st;
    for(int i=pos;i<s1.size();i++){
        char ch = s1[i];
        if(ch == '[') st.push(ch);
        else{
            if(!st.empty() && ch == ']' && st.top() == '['){
                st.pop();
            }
            if(st.empty()){
            ans=i;
            break;
            }
        }
        
    }
    

    cout<<ans<<endl;
}