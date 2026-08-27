class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>seen;
        int n=nums.size();
        for(int i =0;i<n;i++){
            int complement=target-nums[i];
                if(seen.contains(complement)){
                    return {seen[complement],i};
                }
                else{
                    seen[nums[i]]=i;
                }
        }
        return {};
    }
};