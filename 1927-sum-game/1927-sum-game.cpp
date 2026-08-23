class Solution {
public:
    bool sumGame(string num) {
                int n = num.size();
        int half = n / 2;

        int leftSum = 0, rightSum = 0;
        int leftQ = 0, rightQ = 0;

        // Split into two halves
        for (int i = 0; i < half; i++) {
            if (num[i] == '?') leftQ++;
            else leftSum += (num[i] - '0');
        }
        for (int i = half; i < n; i++) {
            if (num[i] == '?') rightQ++;
            else rightSum += (num[i] - '0');
        }

        // Difference in sums
        int diff = leftSum - rightSum;
        // Difference in number of '?'
        int qDiff = leftQ - rightQ;

        // Alice wins if the game cannot end in equality
        // Each '?' can contribute between 0 and 9
        // Effectively, Alice controls the imbalance
        return ((diff * 2 + qDiff * 9) % 2 != 0) || (diff * 2 + qDiff * 9 != 0);
        
    }
};