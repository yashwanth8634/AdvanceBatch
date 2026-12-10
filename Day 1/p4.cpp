#include<iostream>
using namespace std;


int main(){

    // for(int i=0;i<4;i++){
    //     for(int j=0;j<5;j++){
    //         if(j>4-i-1) cout<<"@";
    //         else cout<<"$";
    //     }
    //     cout<<endl;
    // }


    for(int i=0;i<4;i++){
        for(int j=0;j<5;j++){
            if(i+j>=4) cout<<"@";
            else cout<<"$";
        }
        cout<<endl;
    }

    return 0;

}