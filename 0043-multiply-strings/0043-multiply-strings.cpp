class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0")
            return "0";

        int n = num1.size();
        int m = num2.size();

        vector<int> res(n + m);

        for (int i = n - 1; i >= 0; --i) {
            for (int j = m - 1; j >= 0; --j) {
                int x = (num1[i] - '0') * (num2[j] - '0');
                int p = i + j + 1;

                res[p] += x;
                res[p - 1] += res[p] / 10;
                res[p] %= 10;
            }
        }

        string ans;
        int i = 0;

        while (i < res.size() && res[i] == 0)
            ++i;

        while (i < res.size())
            ans += char('0' + res[i++]);

        return ans;
    }
};