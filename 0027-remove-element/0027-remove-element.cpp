class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int p1=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]!=val){
                nums[p1]=nums[i];
                p1++;
            }
        }
        return p1;
    }
};