class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> ans(nums.size(),0);
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(int j=0;j<operations.size();j++){
            if(mp.find(operations[j][0])!=mp.end()){
                int idx=mp[operations[j][0]];
                mp[operations[j][1]]=idx;
                mp.erase(operations[j][0]);
            }
        }
        for(auto &it:mp){
            ans[it.second]=it.first;
        }
        return ans;
    }
};