class Solution {
public:
    bool isPalindrome(string s) {
        int p1=0;
        int p2=s.size()-1;
        while(p1<p2){
            //dont consider non alphanumerics
            while(p1<p2 && !isalnum(static_cast<unsigned char>(s[p1])))p1++;
            while(p1<p2 && !isalnum(static_cast<unsigned char>(s[p2])))p2--;

            if(tolower(static_cast<unsigned char>(s[p1]))!=tolower(static_cast<unsigned char>(s[p2]))){
                return false;
            }
            p1++;
            p2--;
        }
        return true;
    }
};
