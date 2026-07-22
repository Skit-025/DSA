class Solution {
public:
    bool canPlaceBalls(int x, vector<int>& position, int m) {
        // Place the first ball at the first position.
        int prevBallPos = position[0];
        int ballsPlaced = 1;

        //Ye chepa hua code h knu ki ye 10 ms jaldi chal jata h and for now it's possible for me to write this level of code :< ;

        // Iterate on each 'position' and place a ball there if we can place it.   
        for (int i = 1; i < position.size() && ballsPlaced < m; i++) {
            int currPos = position[i];
            // Check if we can place the ball at the current position.
            if (currPos - prevBallPos >= x) {
                ballsPlaced += 1;
                prevBallPos = currPos;
            }
        }
        return ballsPlaced == m;
    }

    int maxDistance(vector<int>& position, int m) {
        int n = position.size();
        sort(position.begin(), position.end());

        // Initial search space.
        int low = 1;
        int high = ceil(position[n - 1] / (m - 1.0));
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (canPlaceBalls(mid, position, m)) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return high;
    }
};