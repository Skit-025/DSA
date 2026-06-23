class Solution {
public:
    bool checkString(string s) {
        int n=s.size();
        for(int i=0;i<n;i++){
            if(i>0 &&(s[i-1]=='b'&& s[i]=='a')){
                return false;
            }
        }
        return true;
        
    }
};