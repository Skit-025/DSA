class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>freq(26,0);
        int l=0,max_freq=0,max_len=0;
        for(int right=0;right<s.size();right++){
            freq[s[right]-'A']++;
            max_freq=max(max_freq,freq[s[right]-'A']);

            while((right-l+1)-max_freq>k){
                freq[s[l]-'A']--;
                l++;
            max_len=max(max_len,right-l+1);
            }
        max_len=max(max_len,right-l+1);
        }
        return max_len;
    }
};