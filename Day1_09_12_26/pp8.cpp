#include<iostream>
using namespace std;
//4space //1*
//3space //3*
//2s    //5*
//1s     //7*


int main(){

    for(int i=0;i<4;i++){
        for(int j=0;j<4-i;j++){
            cout<<" ";
        }
        for(int k=0;k<(i*2)+1;k++){
            cout<<"*";
        }
        cout<<endl;
    }

    return 0;

}