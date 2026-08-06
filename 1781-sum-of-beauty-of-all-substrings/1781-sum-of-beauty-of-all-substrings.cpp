class Solution {
public:
    int beautySum(string s) {
        int ans=0;
       for(int i=0;i<s.size();i++){
        vector<int>freq(26,0);
        int mx=0;
        for(int j=i;j<s.size();j++){
            int idx=s[j]-'a';
            freq[idx]++;
            mx=max(mx,freq[idx]);
            int mn = INT_MAX;
        for (int k = 0; k < 26; k++) {
                if (freq[k] > 0) mn = min(mn, freq[k]);
            }
            ans+=mx-mn;
        }
       } 
       return ans;
    }
};