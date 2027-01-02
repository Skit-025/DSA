// class Solution {
// public:
//     pair<bool,int>isRepeating(int num){
//         unordered_map<int,int>mp;
//         int val =0;
//         while(num>0){
//             mp[num%10]++;
//             num/=10;
//         }
//         for(auto & it : mp){
//             if(it.second>1){
//                 val+=it.first*it.second;
//             }
//         }
//     if (val == 0)
//         return {0, 0};

//     return {1, val};  
//     }
//     int scoresSum(vector<int>& nums) {
//         int score = 0;
//         for(int num :nums){
//             pair<bool,int>val = isRepeating(num);
//             if(val.first){
//                 score+=val.second;
//             }
//         }
//         return score;
//     }
// };
class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int score = 0;

        for (int num : nums) {
            int freq[10] = {0};

            if (num == 0) {
                freq[0]++;
            }

            while (num > 0) {
                freq[num % 10]++;
                num /= 10;
            }

            for (int i = 0; i < 10; i++) {
                if (freq[i] > 1) {
                    score += i * freq[i];
                }
            }
        }

        return score;
    }
};