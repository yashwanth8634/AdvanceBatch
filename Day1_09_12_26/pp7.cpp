#include<iostream>
using namespace std;
//4space //1*
//3space //2*
//2s    //3*


int main(){

    for(int i=0;i<5;i++){
        for(int j=0;j<5-i-1;j++){
            cout<<" ";
        }
        for(int k=0;k<=i;k++){
            cout<<"* ";
        }
        cout<<endl;
    }

    return 0;

}