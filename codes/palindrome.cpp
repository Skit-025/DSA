#include <iostream>
#include <climits>   // for INT_MIN, INT_MAX
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;  // negative numbers are not palindromes
        }

        long long num = 0;   // use long long to detect overflow
        long long y = (long long)x;  // safe conversion

        while (y > 0) {
            num = num * 10 + (y % 10);
            y /= 10;
        }

        return num == x;
    }
};

int main() {
    int x;
    cout << "Enter an integer: ";
    cin >> x;

    Solution sol;
    bool result = sol.isPalindrome(x);

    if (result) {
        cout << x << " is a palindrome." << endl;
    } else {
        cout << x << " is not a palindrome." << endl;
    }

    return 0;
}
