// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         vector<int>ans;
//         long long mul1=1;
//         long long zerocounter=0;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]!=0)
//             {
//                 mul1*=nums[i];
//             }
//             else if(nums[i]==0){
//                 zerocounter++;
//             }
//         }
//         for(int i=0;i<nums.size();i++){
//             if(zerocounter>1){
//                 ans.push_back(0);
//             }
//             else if(zerocounter==1){
//                 if(nums[i]!=0){
//                     ans.push_back(0);
//                 }
//                 else{
//                     ans.push_back(mul1);
//                 }
//             }
//             else{
//                 ans.push_back(mul1/nums[i]);
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);

        for(int i = 1; i < n; i++)
            ans[i] = ans[i-1] * nums[i-1];

        int right = 1;

        for(int i = n-1; i >= 0; i--) {
            ans[i] *= right;
            right *= nums[i];
        }

        return ans;
    }
};