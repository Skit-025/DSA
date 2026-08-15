class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        bool isnonzero=false;
        int Xor=0;
        for(int n:nums){
            Xor^=n;
            if(n!=0)isnonzero=true;
        }
            if(Xor!=0){
                return nums.size();
            }

        if(isnonzero)return nums.size()-1;
        return 0;
    }
};