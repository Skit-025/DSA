class Solution {
public:
    string reverseWords(string s) {
        vector<string>words;
        string word;
        stringstream ss(s);
        while(ss>>word){
            words.push_back(word);
        }
        reverse(words.begin(),words.end());
        int n=words.size();
        string res;
        for(int i=0;i<n;i++){
            if(i>0)res+=" ";
            res+=words[i];
        }
        return res;
    }
};