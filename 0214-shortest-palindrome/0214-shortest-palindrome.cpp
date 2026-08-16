// class Solution {
// public:
//     int pallen(const string &word){
//         int maxlen=0;
//         int n=word.size();
//         string w1=word;
//         string w2=word;
//         reverse(w2.begin(),w2.end());
//         if(w1==w2){
//             maxlen=std::max(maxlen,(int)word.size());
//         }
//         return (int) maxlen;
//     }
//     string shortestPalindrome(string s) {
//         int i=0;
//         int len=0;
//         while(i<s.size()){
//             len=std::max(len,pallen(s.substr(0,i+1)));
//             i++;
//         }
//         string R=s.substr(len,s.size()-len);
//         reverse(R.begin(),R.end());
//     return R+s;
//     }
// };
class Solution {
public:
    string shortestPalindrome(string s) {
        string rev = s;
        reverse(rev.begin(), rev.end());
        string combined = s + "#" + rev;

        // KMP prefix function
        vector<int> lps(combined.size(), 0);
        for (int i = 1; i < combined.size(); i++) {
            int j = lps[i - 1];
            while (j > 0 && combined[i] != combined[j]) {
                j = lps[j - 1];
            }
            if (combined[i] == combined[j]) j++;
            lps[i] = j;
        }

        int longestPalPrefix = lps.back();
        string suffix = s.substr(longestPalPrefix);
        reverse(suffix.begin(), suffix.end());
        return suffix + s;
    }
};
