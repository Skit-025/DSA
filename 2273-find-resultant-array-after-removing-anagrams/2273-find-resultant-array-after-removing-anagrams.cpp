class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
       for(int i =words.size()-1;i>0;i--){
        vector<int>temp1(26,0);
        for(char c:words[i]){
            temp1[c-'a']++;
        }
        vector<int>temp2(26,0);
        for(char c:words[i-1]){
            temp2[c-'a']++;
        }
        if(temp1==temp2)words.erase(words.begin()+i);
       }
       return words; 
    }
};