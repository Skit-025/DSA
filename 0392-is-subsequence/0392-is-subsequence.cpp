class Solution {
public:
    bool isSubsequence(string s, string t) {
      int cnt=s.size();
      if(cnt==0)return true;
      int l=0;
      int r=0;
      while(cnt>0 && r<t.size()){
        if(s[l]==t[r]){
            cnt--;
            l++;
            r++;
            if(cnt==0)return true;
        }
        else{
            r++;
        }

      }
      return false;  
    }
};