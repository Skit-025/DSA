class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if (word1.size() != word2.size()) return false;

        int f1[26] = {}, f2[26] = {};

        for (char c : word1) ++f1[c - 'a'];
        for (char c : word2) ++f2[c - 'a'];

        for (int i = 0; i < 26; ++i) {
            if ((f1[i] == 0) != (f2[i] == 0))
                return false;
        }

        sort(f1, f1 + 26);
        sort(f2, f2 + 26);

        for (int i = 0; i < 26; ++i) {
            if (f1[i] != f2[i])
                return false;
        }

        return true;
    }
};