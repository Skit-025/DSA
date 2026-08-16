class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0")
            return "0";

        int m = num1.size();
        int n = num2.size();

        vector<string> arr(n);

        int idx = 0;

        for (int i = 1; i <= n; i++) {

            string ans = "";

            int curr = num2[n - i] - '0';

            // multiply num1 by current digit
            int carry = 0;

            for (int j = m - 1; j >= 0; j--) {

                int tmp = num1[j] - '0';

                int product = curr * tmp + carry;

                ans += char((product % 10) + '0');

                carry = product / 10;
            }

            if (carry)
                ans += to_string(carry);

            reverse(ans.begin(), ans.end());

            // shift according to position
            ans += string(i - 1, '0');

            arr[idx++] = ans;
        }

        // Add all partial products
        string result = "0";

        for (string &s : arr) {

            int i = result.size() - 1;
            int j = s.size() - 1;

            string temp = "";
            int carry = 0;

            while (i >= 0 || j >= 0 || carry) {

                int sum = carry;

                if (i >= 0)
                    sum += result[i--] - '0';

                if (j >= 0)
                    sum += s[j--] - '0';

                temp += char((sum % 10) + '0');

                carry = sum / 10;
            }

            reverse(temp.begin(), temp.end());

            result = temp;
        }

        return result;
    }
};