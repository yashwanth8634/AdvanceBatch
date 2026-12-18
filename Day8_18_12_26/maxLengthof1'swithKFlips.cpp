#include<bits/stdc++.h>
using namespace std;

int main(){
    // int arr[]={1,1,0,1,0,1,1,0,0,1,1,1};
    //int arr[]={1,1,0,0,1,0,1,1,1,0,0,1,1,1,0,0,1};
    int arr[] = {0,0,1,0,0,1,1,0,1};
    int n = size(arr);
    int k=2;
    int temp=k;
    int cnt=0;
    int maxi=0;
    int zeroindex;
    for(int i=0;i<n;i++){
        if(arr[i] == 1){
            cnt++;
        }
        else if(arr[i] == 0 && k > 0){
            if(temp == k){
                zeroindex=i;
            }
            cnt++;
            k--;
        }
        else{
            maxi=max(maxi,cnt);
            i=zeroindex;
            k=temp;
            cnt=0;
        }

        maxi=max(maxi,cnt);
    }

    cout<<"Max 1's "<<maxi<<endl;
}



class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l = 0 , r = 0 ,  n = nums.size() , mx = 0 , zero = 0 ;
        while ( r < n ) {
            if ( nums[r] == 0 ) 
                zero++ ;
            while ( zero > k ) {
                if ( nums[l] == 0 ) 
                    zero-- ;
                l++ ;
            }
            mx = max ( mx , r - l + 1 );
            r++ ;
        }
        return mx ;
    }
};