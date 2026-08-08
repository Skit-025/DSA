class Solution {
public:
    string mergeAlternately(string word1, string word2) {
     int w1=0,w2=0;
     string ans="";
     while(w1<word1.size() && w2<word2.size()){
        ans.push_back(word1[w1++]);
        ans.push_back(word2[w2++]);
     }
     while(w1<word1.size()){
        ans.push_back(word1[w1++]);
     }   
     while(w2<word2.size()){
        ans.push_back(word2[w2++]);
     }
     return ans;   
    }
};