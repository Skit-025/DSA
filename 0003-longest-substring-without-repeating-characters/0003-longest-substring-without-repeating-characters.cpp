class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int max_len=0;
        int n=s.length();
        int left=0;
        vector<int>lps(256,-1);
        for(int i=0;i<n;i++){
            char ch=s[i];
            if(lps[ch]>=left){
                left=lps[ch]+1;
            }
            lps[ch]=i;
            max_len=max(max_len,i-left+1);
        }
        return max_len;
    }
};
