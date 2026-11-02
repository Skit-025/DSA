class Solution {
public:
    int minMoves2(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int tg=nums[nums.size()/2];
        int moves=0;
        for(int num:nums){
            moves+=abs(tg-num);
        }
        return moves;
    }
};