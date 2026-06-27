class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=n-1;
        int leftmax ,rightmax,water=0;
        while(left<right){
            if(height[left]<=height[right]){
                if(leftmax>height[left]){
                    water+=leftmax-height[left];
                }
                else{
                    leftmax=height[left];
                }
                left++;
            }
            else{
                if(rightmax>height[right]){
                    water+=rightmax-height[right];
                }
                else{
                    rightmax=height[right];
                }
                right--;
            }
        }
        return water;
    }
};