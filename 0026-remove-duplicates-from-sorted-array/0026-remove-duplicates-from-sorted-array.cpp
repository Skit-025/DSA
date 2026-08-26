class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int p1=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]!=nums[p1]){
                p1++;
                nums[p1]=nums[i];
            }
        }
        nums.resize(p1+1);
        return nums.size();
    }
};