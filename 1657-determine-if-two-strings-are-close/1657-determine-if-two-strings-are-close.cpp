class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int w1=word1.size();
        int w2=word2.size();
        if(w1>w2 || w2>w1)return false;
        vector<int>freq1(26,0);
        vector<int>freq2(26,0);
        vector<bool> present1(26, false), present2(26, false);
        for(char c:word1){
            freq1[c-'a']++;
            present1[c-'a']=true;
        }
        for(char c:word2){
            freq2[c-'a']++;
            present2[c-'a']=true;
        }
        for(int i =0;i<26;i++){
            if(present1[i]!=present2[i])return false;
        }
        sort(freq1.begin(),freq1.end());
        sort(freq2.begin(),freq2.end());
        return freq1==freq2;
    }
};