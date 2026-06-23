class Solution {
public:
    bool check(vector<int>& nums) {
        int n=nums.size();
        int counter=0;
        for(int j=0;j<n;j++){
            if(nums[j]>nums[(j+1)%n]){
                counter++;
            }
            if(counter>1){
                return false;
            }
        }
        return true;
    }
};