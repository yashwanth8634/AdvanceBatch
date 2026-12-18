#include<bits/stdc++.h>
using namespace std;
 
int main(){
    string s="abcaacbaaccba";
    string t="abca";
    unordered_map<char,int> mp;
    int k = t.size();
    for(int i=0;i<k;i++){
        mp[t[i]]++;
    }

    int i=0;
    int j=0;
    int cnt=0;
    while(j<s.size()){
        mp[s[j]]--;
        j++;
        if(j-i == k){
            bool mapempty = all_of(mp.begin(), mp.end(), [](const auto& p) {
                return p.second == 0;
            });
            if(mapempty){
                cnt++;
            }
            mp[s[i]]++;
            i++;
        }
    }

    cout<<cnt<<endl;
}