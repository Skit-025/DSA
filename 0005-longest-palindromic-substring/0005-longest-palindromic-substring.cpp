class Solution {
public:
void expandAroundCenter(string &s,int l,int r, int &start,int &maxlen){
    while(l>=0 && r<s.size() && s[l]==s[r]){
        int len =r-l+1;
        if(len>maxlen){
            maxlen=len;
            start=l;
        }
        l--;
        r++;
    }
}
    string longestPalindrome(string s) {
        int n=s.size();
        if(n==0)return "";
       int maxlen=1;
       int start=0;
        for(int center=0;center<n;center++){
            //odd length palindrome
            expandAroundCenter(s,center,center,start,maxlen);
            //even length palindrome
            expandAroundCenter(s,center,center+1,start,maxlen);
        }
       return s.substr(start,maxlen);
       }
};