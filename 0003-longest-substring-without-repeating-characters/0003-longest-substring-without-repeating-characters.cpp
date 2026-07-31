class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> freq(128, -1); // store last index of each char
        int maxi = 0, left = 0;

        for (int right = 0; right < s.size(); right++) {
            char c = s[right];

            // if character was seen, move left pointer
            if (freq[c] >= left) {
                left = freq[c] + 1;
            }

            freq[c] = right; // update last seen index
            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};
