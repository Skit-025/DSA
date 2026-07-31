class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size()) return "";

        vector<int> need(256, 0), have(256, 0);
        for (char c : t) need[c]++;

        int required = t.size();
        int left = 0, minLen = INT_MAX, start = -1;

        for (int right = 0; right < s.size(); right++) {
            if (need[s[right]] > 0) {
                have[s[right]]++;
                if (have[s[right]] <= need[s[right]]) {
                    required--;
                }
            }

            while (required == 0) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                if (need[s[left]] > 0) {
                    have[s[left]]--;
                    if (have[s[left]] < need[s[left]]) {
                        required++;
                    }
                }
                left++;
            }
        }

        return (start == -1) ? "" : s.substr(start, minLen);
    }
};
