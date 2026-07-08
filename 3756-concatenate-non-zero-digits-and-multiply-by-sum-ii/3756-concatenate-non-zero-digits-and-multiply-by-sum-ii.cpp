class Solution {
public:
    vector<int> sumAndMultiply(string s, vector<vector<int>>& queries) {
        const long long MOD = 1e9 + 7;
        int n = s.size();

        vector<long long> prefixSum(n+1, 0), prefixNum(n+1, 0), prefixLen(n+1, 0);
        vector<long long> pow10(n+1, 1);

        // Precompute powers of 10
        for (int i = 1; i <= n; i++) {
            pow10[i] = (pow10[i-1] * 10) % MOD;
        }

        // Build prefix arrays
        for (int i = 0; i < n; i++) {
            int dig = s[i] - '0';
            prefixSum[i+1] = prefixSum[i];
            prefixNum[i+1] = prefixNum[i];
            prefixLen[i+1] = prefixLen[i];

            if (dig != 0) {
                prefixSum[i+1] = (prefixSum[i] + dig) % MOD;
                prefixNum[i+1] = (prefixNum[i] * 10 + dig) % MOD;
                prefixLen[i+1] = prefixLen[i] + 1;
            }
        }

        vector<int> ans;
        for (auto &q : queries) {
            int l = q[0], r = q[1];

            long long sum = (prefixSum[r+1] - prefixSum[l] + MOD) % MOD;
            int len = prefixLen[r+1] - prefixLen[l];

            long long leftNum = prefixNum[l];
            long long rightNum = prefixNum[r+1];

            // Extract x using prefix difference
            long long x = (rightNum - (leftNum * pow10[len]) % MOD + MOD) % MOD;

            long long res = (x * sum) % MOD;
            ans.push_back((int)res);
        }
        return ans;
    }
};