#include<bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>&v,int key){
    unordered_map<int,int>m;
    for(int i=0;i<v.size();i++){
        int complement=key-v[i];
        auto it=m.find(complement);
        if(it!=m.end()){
            return {it->second,i};
        }
        else{
            m[v[i]]=i;
        }
    }
    return {};
}
int main(){
    vector<int>v={3,6,7,4,5};
    int key=9;
    vector<int> result=twoSum(v,key);
    cout<<result[0]<<" "<<result[1];
    return 0;
}