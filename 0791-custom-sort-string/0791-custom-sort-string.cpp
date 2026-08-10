class Solution {
public:
    string customSortString(string order, string s) {
        string ans;
        int freq[26]={};
        for(int i=0;i<s.size();i++){
            freq[s[i]-'a']++;
        }
        for(int i =0;i<order.size();i++){
            while(freq[order[i]-'a']>0){
                ans+=order[i];
                freq[order[i]-'a']--;
            }
        }
        for (int i = 0; i < 26; i++) {
            while (freq[i] > 0) {
                ans += (char)(i + 'a');
                freq[i]--;
            }
        }
        return ans;
    }
};