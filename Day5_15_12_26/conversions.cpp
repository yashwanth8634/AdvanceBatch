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

string postfixToinfix(string s){
    stack<string> st;
    string ans="";
    for(int i=0;i<s.size();i++){
        if(('A' <=s[i] && s[i] <= 'Z') || 
           ('a' <=s[i] && s[i] <= 'z') || 
           ('0' <=s[i] && s[i] <= '9')){
          st.push(string(1, s[i]));
        }
        else{
            string a="";
            string b="";
            if(!st.empty()){
                a=st.top();
                st.pop();
            }
            if(!st.empty()) {
                b=st.top();
                st.pop();
            }
            string pushele = '(' + b + s[i] + a + ')';
            st.push(pushele);
        }
    }

    return st.top();
}

string postfixToprefix(string s){
    reverse(s.begin(), s.end());
    stack<string> st;
    for(int i=0;i<s.size();i++){
        if(('A' <=s[i] && s[i] <= 'Z') || 
           ('a' <=s[i] && s[i] <= 'z') || 
           ('0' <=s[i] && s[i] <= '9')){
          st.push(string(1, s[i]));
        }
        else{
            string a="";
            string b="";
            if(!st.empty()){
                a=st.top();
                st.pop();
            }
            if(!st.empty()) {
                b=st.top();
                st.pop();
            }
            string pushele =  s[i] + a + b;
            st.push(pushele);
        }
    }

    return st.top();
}

string prefixTopostfix(string s){
    reverse(s.begin(), s.end());
    stack<string> st;
    for(int i=0;i<s.size();i++){
        if(('A' <=s[i] && s[i] <= 'Z') || 
           ('a' <=s[i] && s[i] <= 'z') || 
           ('0' <=s[i] && s[i] <= '9')){
          st.push(string(1, s[i]));
        }
        else{
            string a="";
            string b="";
            if(!st.empty()){
                a=st.top();
                st.pop();
            }
            if(!st.empty()) {
                b=st.top();
                st.pop();
            }
            string pushele =  a + b + s[i];
            st.push(pushele);
        }
    }

    return st.top();
}

string prefixToinfix(string s){
    reverse(s.begin(), s.end());
    stack<string> st;
    for(int i=0;i<s.size();i++){
        if(('A' <=s[i] && s[i] <= 'Z') || 
           ('a' <=s[i] && s[i] <= 'z') || 
           ('0' <=s[i] && s[i] <= '9')){
          st.push(string(1, s[i]));
        }
        else{
            string a="";
            string b="";
            if(!st.empty()){
                a=st.top();
                st.pop();
            }
            if(!st.empty()) {
                b=st.top();
                st.pop();
            }
            string pushele = '(' + a + s[i] + b + ')';
            st.push(pushele);
        }
    }

    return st.top();
}




string 

int main(){
    string infix="((a*b)*(c-d))/((e-f)*(g*h))";
    string postfix="ab*cd-*ef-gh**/";
    cout<<infixTopostfix(infix)<<endl;
    cout<<infixToprefix(infix)<<endl;
    cout<<postfixToinfix(postfix)<<endl;
    cout<<postfixToprefix(postfix)<<endl;
}