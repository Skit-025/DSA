class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        // Find min and max
        int mn = *min_element(nums.begin(), nums.end());
        int mx = *max_element(nums.begin(), nums.end());

        // Put all nums into a set for O(1) lookup
        unordered_set<int> s(nums.begin(), nums.end());
        vector<int> ans;

        // Check full range
        for (int i = mn; i <= mx; i++) {
            if (s.find(i) == s.end()) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};
