#include<iostream>
#include<vector>
#include<stack>
using namespace std;

stack<int> s1;
stack<int> s2;

void enqueue(int val){
    int ss1 = s1.size();
    for(int i=1;i<=ss1;i++){
        s2.push(s1.top());
        s1.pop();
    }
    s1.push(val);
    int ss2 = s2.size();
    for(int i=1;i<=ss2;i++){
        s1.push(s2.top());
        s2.pop();
    }
}

void pop(){
    s1.pop();
}

int front(){
    return s1.top();
}



int main(){
    int n;
    while(1){
        
    }
}