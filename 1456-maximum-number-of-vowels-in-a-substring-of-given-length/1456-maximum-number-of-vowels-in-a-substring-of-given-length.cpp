class Solution {
public:
    int maxVowels(string s, int k) {
        int cnt=0, max_cnt=0;
        auto is_vowel=[](char c){
            return c=='a' ||c=='e'||c=='i'||c=='o'||c=='u';
        };
        // initial window
        for(int i =0;i<k;i++){
            if(is_vowel(s[i]))cnt++;
        }
        max_cnt=cnt;

        //slide the window
        for(int i=k;i<s.size();i++){
            if(is_vowel(s[i]))cnt++;
            if(is_vowel(s[i-k]))cnt--;
            max_cnt=max(max_cnt,cnt);
        }
        
        return max_cnt;
    }
};