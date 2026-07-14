class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n=nums.size();
        int left=0;
        int right=n-1;
        int index=n;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(nums[mid]==target){
                index=mid;
                break;
            }
            else if(nums[mid]>target){
                index=mid;
                right=mid-1;
            }
            else{
                // index=mid;
                left=mid+1;
            }
        }
        return index;
        
    }
};