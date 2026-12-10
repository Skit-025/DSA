class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>ans;
        long long mul1=1;
        long long zerocounter=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=0)
            {
                mul1*=nums[i];
            }
            else if(nums[i]==0){
                zerocounter++;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(zerocounter>1){
                ans.push_back(0);
            }
            else if(zerocounter==1){
                if(nums[i]!=0){
                    ans.push_back(0);
                }
                else{
                    ans.push_back(mul1);
                }
            }
            else{
                ans.push_back(mul1/nums[i]);
            }
        }
        return ans;
    }
};