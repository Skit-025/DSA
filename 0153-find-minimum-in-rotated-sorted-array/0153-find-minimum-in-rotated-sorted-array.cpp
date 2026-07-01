class Solution {
public:
    int findMin(vector<int>& nums) {
        // int n=nums.size();
        // int min=nums[0];
        // for(int i=1;i<n;i++){
        //     if(nums[i]<min)min=nums[i];
        // }
        // return min;


        // sort(nums.begin(),nums.end());
        // return nums[0];

        //optimal in log n
        int left=0;
        int right=nums.size()-1;
        int min;
        while(left<right){
            int mid=left+(right-left)/2;

            if(nums[mid]>nums[right]){
                left=mid+1;
            }
            else{
                right=mid;
            }

        }
        return nums[left];
    }
};