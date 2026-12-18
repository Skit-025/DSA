class Solution {
public:
    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> P(n), Q(n);

        P[0] = nums[0];
        Q[0] = cost[0];

        for (int i = 1; i < n; i++) {
            P[i] = P[i-1] + nums[i];
            Q[i] = Q[i-1] + cost[i];
        }

        long long total = Q[n-1];

        vector<long long> dp(n, LLONG_MAX);

        for (int i = 0; i < n; i++) {

            for (int j = 0; j <= i; j++) {

                long long prev = (j == 0) ? 0 : dp[j-1];

                long long previousCost = (j == 0) ? 0 : Q[j-1];

                long long subarrayCost = Q[i] - previousCost;

                long long currentCost =
                    P[i] * subarrayCost
                    + 1LL * k * (total - previousCost);

                dp[i] = min(dp[i], prev + currentCost);
            }
        }

        return dp[n-1];
    }
};