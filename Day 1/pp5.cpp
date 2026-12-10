#include<iostream>
using namespace std;
//0space //5*
//1space //4*
//2s
//3s
//4s

int main(){

    for(int i=0;i<5;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k<5-i;k++){
            cout<<"* ";
        }
        cout<<endl;
    }

    return 0;

}