#include<iostream>
using namespace std;



int main(){

    for(int i=0;i<4;i++){
        for(int k=0;k<4-i-1;k++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i=0;i<3;i++){
        for(int k=0;k<=i;k++){
            cout<<" ";
        }
        for(int j=0;j<3-i;j++){
            cout<<"*";
        }
        cout<<endl;
    }

    return 0;

}