class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int> ans;

        int wordLen = words[0].size();
        int totalWords = words.size();
        int windowLen = wordLen * totalWords;

        if (windowLen > s.size())
            return ans;

        unordered_map<string, int> target;

        for (string word : words) {
            target[word]++;
        }

        // Try every possible word alignment
        for (int offset = 0; offset < wordLen; offset++) {

            int left = offset;
            int right = offset;
            int count = 0;

            unordered_map<string, int> window;

            while (right + wordLen <= s.size()) {

                string word = s.substr(right, wordLen);
                right += wordLen;

                // Case 1: word doesn't exist in words
                if (target.find(word) == target.end()) {
                    window.clear();
                    count = 0;
                    left = right;
                    continue;
                }

                // Add current word
                window[word]++;
                count++;

                // Case 2: current word appears too many times
                while (window[word] > target[word]) {
                    string leftWord = s.substr(left, wordLen);

                    window[leftWord]--;
                    left += wordLen;
                    count--;
                }

                // Case 3: exactly all words are present
                if (count == totalWords) {
                    ans.push_back(left);

                    // Move left forward to continue searching
                    string leftWord = s.substr(left, wordLen);
                    window[leftWord]--;
                    left += wordLen;
                    count--;
                }
            }
        }

        return ans;
    }
};