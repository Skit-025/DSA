class Solution {
public:
    long long computeTime(vector<int> &piles, int x) {
        long long hrs = 0;
        for (int pile : piles) {
            hrs += (pile + x - 1) / x; // ceil(pile/x)
        }
        return hrs;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int ans = right;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            long long req_time = computeTime(piles, mid);

            if (req_time <= h) {
                ans = mid;       // feasible, try smaller
                right = mid - 1;
            } else {
                left = mid + 1;  // not feasible, try larger
            }
        }
        return ans;
    }
};
