class Solution {
public:
    bool isPalindrome(string s) {
        // Step 1: preprocess string (strip non-alphanumeric, lowercase)
        string cleaned;
        for (char c : s) {
            if (isalnum(static_cast<unsigned char>(c))) {
                cleaned.push_back(tolower(static_cast<unsigned char>(c)));
            }
        }

        // Step 2: recursive check
        return check(cleaned, 0, cleaned.size() - 1);
    }
    bool check(const string &s, int st, int end) {
        if (st >= end) return true;              // base case
        if (s[st] != s[end]) return false;       // mismatch
        return check(s, st + 1, end - 1);        // recurse inward
    }
};