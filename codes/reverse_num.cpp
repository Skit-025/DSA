#include <iostream>
#include <climits>   // for INT_MIN, INT_MAX
using namespace std;

class Solution {
public:
    int reverse(int x) {
        long long num = 0;   // use long long to detect overflow
        int sign = (x < 0) ? -1 : 1;
        long long y = (long long)x * sign;  // convert to positive safely

        while (y > 0) {
            num = num * 10 + (y % 10);
            y /= 10;
        }

        num *= sign;
        if (num < INT_MIN || num > INT_MAX) return 0;  // overflow check
        return (int)num;
    }
};

int main() {
    int x;
    cout << "Enter an integer: ";
    cin >> x;

    Solution sol;
    int result = sol.reverse(x);

    cout << "Reversed integer: " << result << endl;
    return 0;
}
