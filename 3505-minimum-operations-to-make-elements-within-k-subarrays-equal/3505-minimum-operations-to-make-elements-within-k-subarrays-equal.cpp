
class Solution {
public:
    using ll = long long;

    multiset<int> low, high;
    ll sumLow = 0, sumHigh = 0;

    // Maintain median partition
    void rebalance() {
        int target = (low.size() + high.size() + 1) / 2;

        while (low.size() > target) {
            int val = *low.rbegin();

            low.erase(prev(low.end()));
            sumLow -= val;

            high.insert(val);
            sumHigh += val;
        }

        while (low.size() < target) {
            int val = *high.begin();

            high.erase(high.begin());
            sumHigh -= val;

            low.insert(val);
            sumLow += val;
        }
    }

    // Insert element into window
    void add(int val) {
        if (low.empty() || val <= *low.rbegin()) {
            low.insert(val);
            sumLow += val;
        } else {
            high.insert(val);
            sumHigh += val;
        }

        rebalance();
    }

    // Remove element from window
    void remove(int val) {
        auto it = low.find(val);

        if (it != low.end()) {
            low.erase(it);
            sumLow -= val;
        } else {
            auto it2 = high.find(val);

            high.erase(it2);
            sumHigh -= val;
        }

        rebalance();
    }

    // Calculate minimum cost to equalize window
    ll getCost() {
        ll median = *low.rbegin();

        ll leftCost = median * low.size() - sumLow;
        ll rightCost = sumHigh - median * high.size();

        return leftCost + rightCost;
    }

    long long minOperations(vector<int>& nums, int x, int k) {
        int n = nums.size();

        // Reset state
        low.clear();
        high.clear();
        sumLow = 0;
        sumHigh = 0;

        // Step 1: Sliding window cost calculation
        vector<ll> cost(n - x + 1);

        for (int i = 0; i < x; i++) {
            add(nums[i]);
        }

        cost[0] = getCost();

        for (int i = x; i < n; i++) {
            remove(nums[i - x]);
            add(nums[i]);

            cost[i - x + 1] = getCost();
        }

        // Step 2: Dynamic Programming
        const ll INF = 1e18;

        vector<vector<ll>> dp(
            n + 1,
            vector<ll>(k + 1, INF)
        );

        dp[0][0] = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= k; j++) {

                // Option 1: Skip current element
                dp[i][j] = dp[i - 1][j];

                // Option 2: Select a window of size x
                if (j > 0 && i >= x) {
                    int start = i - x;

                    if (dp[i - x][j - 1] != INF) {
                        dp[i][j] = min(
                            dp[i][j],
                            dp[i - x][j - 1] + cost[start]
                        );
                    }
                }
            }
        }

        return dp[n][k];
    }
};
