class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        int p1=0;
      for(int i=0;i<n;i++){
        if(nums[i]!=0){
            nums[p1]=nums[i];
            p1++;
        }
      }
      for(int j=p1;j<n;j++){
        nums[j]=0;
      } 
    }
};