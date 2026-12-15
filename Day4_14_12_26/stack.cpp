#include<iostream>
#include<vector>
using namespace std;

class Stack{
public:    
    int top=-1;
    static const int n=15;
    int arr[n];
public:
    void push(int val){
        if(top==n-1){
            cout<<"Stack is Full";
            return;
        }
        top++;
        arr[top]=val;
    }

    void pop(){
        if(top<=-1){
            cout<<"Stack is Empty";
            return;
        }
        top--;
    }

    int seek(){
        if(top<=-1){
            cout<<"Stack is empty";
            return -1;
        }
        return arr[top];
    }

    int topp(){
        return top;
    }
    
    void display(){
        if(top==-1){
            cout<<"Stack is Empty"<<endl;
            return;
        }
        for(int i=top;i>=0;i--){
            cout<<arr[i]<<endl;
        }
        cout<<endl;
    }
};



int main(){
    


}