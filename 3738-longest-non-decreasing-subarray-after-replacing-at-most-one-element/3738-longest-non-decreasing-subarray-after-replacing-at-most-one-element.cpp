class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        int a = 1;
        int b = 1;
        int c = 1;
        int ans = 1;

        for (int i = 1; i < n; i++) {

            int newC = 2;

            if (nums[i] >= nums[i - 1])
                newC = max(newC, c + 1);

            if (i >= 2 && nums[i] >= nums[i - 2])
                newC = max(newC, b + 1);

            int newB = a + 1;

            int newA = (nums[i] >= nums[i - 1])
                         ? a + 1
                         : 1;

            a = newA;
            b = newB;
            c = newC;

            ans = max({ans, a, b, c});
        }

        return ans;
    }
};