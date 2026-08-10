class Solution {
public:
    string convert(string s, int numRows) {
                if (numRows == 1 || numRows >= s.size())
            return s;

        string ans = "";

        int cycle = 2 * (numRows - 1);

        for (int row = 0; row < numRows; row++) {

            for (int i = row; i < s.size(); i += cycle) {

                // Character going vertically down
                ans += s[i];

                // Character going diagonally up
                if (row != 0 && row != numRows - 1) {

                    int diagonal = i + cycle - 2 * row;

                    if (diagonal < s.size())
                        ans += s[diagonal];
                }
            }
        }

        return ans;
    }
};