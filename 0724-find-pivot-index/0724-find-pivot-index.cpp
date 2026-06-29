class Solution {
public:
    int pivotIndex(vector<int>& nums) {
       int n=nums.size();
       int total=accumulate(nums.begin(),nums.end(),0);
       int c_sum=0; 
       for(int i=0;i<n;i++){
            c_sum+=nums[i];
            if(c_sum==(total-c_sum+nums[i]))return i;
       }
       return -1; 
    }
};