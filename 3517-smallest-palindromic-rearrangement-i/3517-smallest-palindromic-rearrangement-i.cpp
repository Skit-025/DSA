class Solution {
public:
    string smallestPalindrome(string s) {
                vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;

        // Collect odd frequency characters
        vector<int> oddChars;
        for (int i = 0; i < 26; i++) {
            if (freq[i] % 2 == 1) oddChars.push_back(i);
        }

        // Palindrome not possible
        if (oddChars.size() > 1) return "IMPOSSIBLE";

        string leftHalf = "";
        for (int i = 0; i < 26; i++) {
            leftHalf.append(freq[i] / 2, char('a' + i));
        }

        string rightHalf = leftHalf;
        reverse(rightHalf.begin(), rightHalf.end());

        string middle = (oddChars.size() == 1) ? string(1, char('a' + oddChars[0])) : "";

        return leftHalf + middle + rightHalf;
    }
};