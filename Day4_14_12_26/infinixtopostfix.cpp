#include<bits/stdc++.h>
using namespace std;

int priority(char ch){
    if(ch == '^') return 3;
    else if(ch == '*' || ch == '/' || ch == '%') return 2;
    else if(ch == '+' || ch == '-') return 1;
    return -1;
}

string infixTopostfix(string s){
    stack<char> st;
    string ans="";
    for(int i=0;i<s.size();i++){
        if(('A' <=s[i] && s[i] <= 'Z') || 
           ('a' <=s[i] && s[i] <= 'z') || 
           ('0' <=s[i] && s[i] <= '9')){
           ans+=s[i];
        }
        else if(s[i] == '('){
            st.push(s[i]);
        }
        else if(s[i] == ')'){
            while(!st.empty() && st.top() != '('){
                ans += st.top();
                st.pop();
            }
            st.pop();
        }
        else{
                while(!st.empty() && priority(st.top()) >= priority(s[i])){
                    ans+=st.top();
                    st.pop();
                }
            st.push(s[i]);
        }
    }

    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }

    return ans;
}

string infixToprefix(string s){
    reverse(s.begin(),s.end());
    stack<char> st;
    string ans="";
    for(int i=0;i<s.size();i++){
        if(('A' <=s[i] && s[i] <= 'Z') || 
           ('a' <=s[i] && s[i] <= 'z') || 
           ('0' <=s[i] && s[i] <= '9')){
           ans+=s[i];
        }
        else if(s[i] == ')'){
            st.push(s[i]);
        }
        else if(s[i] == '('){
            while(!st.empty() && st.top() != ')'){
                ans += st.top();
                st.pop();
            }
            st.pop();
        }
        else{
                while(!st.empty() && priority(st.top()) > priority(s[i])){
                    ans+=st.top();
                    st.pop();
                }
            st.push(s[i]);
        }
    }

    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
     reverse(ans.begin(),ans.end());
    return ans;
}

int main(){
    string s="((a*b)*(c-d))/((e-f)*(g*h))";
    cout<<infixTopostfix(s)<<endl;
    cout<<infixToprefix(s);
}