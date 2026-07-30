class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length()>s2.length())return false;
        //Mke 2 frequency arrays
        vector<int>freq1(26,0),freq2(26,0);
        for(char x:s1){
            freq1[x-'a']++;
        }
        int window=s1.size();
        //initialize 1st window
        for(int i=0;i<window;i++){
            freq2[s2[i]-'a']++;
        }
        if(freq1==freq2)return true;
        //slide the window
        for(int i=window;i<s2.size();i++){
            freq2[s2[i]-'a']++;
            freq2[s2[i-window]-'a']--;
            if(freq1==freq2)return true;
        }
        return false;

    }
};