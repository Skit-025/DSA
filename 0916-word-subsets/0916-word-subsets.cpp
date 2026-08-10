class Solution {
public:
    bool is_universal(string word,int freq[]){
        int f[26]={};
        for(char c:word)f[c-'a']++;
        for(int i=0;i<26;i++){
            if(f[i]<freq[i])return false;
        }
        return true;
    }
    vector<string> wordSubsets(vector<string>& words1, vector<string>& words2) {
        int freq[26]={};
        vector<string>ans;
        for(string &curr:words2){
            int temp[26]={};
            for(char c:curr)temp[c-'a']++;
            for(int i=0;i<26;i++){
                freq[i]=max(freq[i],temp[i]);
            }
        }
        for(int i=0;i<words1.size();i++){
            if(is_universal(words1[i],freq))ans.push_back(words1[i]);
        }
        return ans;
    }
};