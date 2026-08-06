class Solution {
public:
bool isPalindrome(string &s,int l,int r){
    while(l<r){
    if(s[l]!=s[r])return false;
    l++;
    r--;
    }
    return true;
}
    string longestPalindrome(string s) {
       int maxlen=0;
       int start=0;
       for(int i=0;i<s.size();i++){
        for(int j=i;j<s.size();j++){
            if(isPalindrome(s,i,j)){
                int len=j-i+1;
                if(len>maxlen){
                    maxlen=len;
                    start=i;
                }
            }
        }
       }
       return s.substr(start,maxlen);
    }
};