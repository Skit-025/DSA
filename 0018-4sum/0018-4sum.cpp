class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>sol;
        for(int i=0;i<n-3;i++){
                if(i>0 && nums[i]==nums[i-1])continue;

            long long minSum = (long long)nums[i] + nums[i+1] + nums[i+2] + nums[i+3];
            if(minSum > target) break;
            long long maxSum = (long long)nums[i] + nums[n-1] + nums[n-2] + nums[n-3];
            if(maxSum < target) continue;

            for(int j=i+1;j<n-2;j++){
                if(j>i+1 && nums[j-1]==nums[j])continue;
                int k=j+1;
                int l=n-1;
                while(k<l){
                    long long sum= (long long)nums[i]+nums[j]+nums[k]+nums[l];
                    if(sum>target){
                        l--;
                    }
                    else if(sum<target){
                        k++;
                    }
                    else{
                        sol.push_back({nums[i],nums[j],nums[k],nums[l]});
                        k++;
                        l--;
                    while(k<l && nums[k]==nums[k-1])k++;
                    while(k<l && nums[l]==nums[l+1])l--;
                    }
                }
            }
        }
        return sol;
    }
};