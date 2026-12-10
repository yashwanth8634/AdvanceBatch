#include<iostream>
using namespace std;
//0space //5*
//1space //3*
//2s    //1s


int main(){

    for(int i=0;i<3;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int k=0;k<5-(i*2);k++){
            cout<<"*";
        }
        cout<<endl;
    }

    return 0;

}