class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int>res(n);
        int left=0;
        int right=n-1;
        //fill from the end
        int pos=n-1;
        while(left<=right){
           int right_sq=nums[right]*nums[right];
           int left_sq=nums[left]*nums[left];

            if(left_sq>right_sq){
                res[pos--]=left_sq;
                left++;
            }
            else{
                res[pos--]=right_sq;
                right--;
            }
        }
        return res;
    }
};