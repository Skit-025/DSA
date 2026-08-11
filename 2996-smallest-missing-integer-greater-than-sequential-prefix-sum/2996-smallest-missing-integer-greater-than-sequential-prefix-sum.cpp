class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int ans=nums[0];
        int i=1;
        while(i<nums.size() && nums[i]==nums[i-1]+1){
            ans+=nums[i];
            i++;
        }
        unordered_set<int>seen(nums.begin(),nums.end());
        while(seen.count(ans)){
            ans+=1;
        }
        return ans;
    }
};