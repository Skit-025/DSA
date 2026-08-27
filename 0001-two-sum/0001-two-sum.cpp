class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>ans;
        unordered_map<int,int>seen;
        int n=nums.size();
        for(int i =0;i<n;i++){
            int complement=target-nums[i];
                if(seen.find(complement)!=seen.end()){
                    ans.push_back(seen[complement]);
                    ans.push_back(i);
                }
                else{
                    seen[nums[i]]=i;
                }
        }
        return ans;
    }
};