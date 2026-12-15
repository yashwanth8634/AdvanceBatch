#include<iostream>
#include<vector>
#include<queue>
using namespace std;
queue<int> q;
void push(int val){
    q.push(val);
    int s = q.size();
    for(int i=1;i<s;i++){
        q.push(q.front())
        q.pop()
    }
}

void pop(){
    q.pop();
}

int top(){
    return q.front();
}


int main(){
    push(20);
    push(30);
    display();

}