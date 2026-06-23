#include<iostream>
#include<vector>
using namespace std;
class Solution{
public:
int linearSearch(vector<int>&nums,int target){
    int n=nums.size();
    for(int i=0;i<n;i++){
        if(nums[i]==target)return i;
    }
    return -1;
}

};
int main(){
    vector<int>nums={1,2,3,22,67,45,23,18,86,33,28,73};
    int target;
    cin>>target;
    Solution sol;
    int index=sol.linearSearch(nums,target);
    cout<<"Element "<<target<<" found at index:"<<index<<endl;
    return 0;
}