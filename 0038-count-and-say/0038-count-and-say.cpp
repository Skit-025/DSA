class Solution {
public:
    string helper(string s){
        string ans="";
        int i=0;
        while(i<s.size()){
            char curr=s[i];
            int cnt=0;
            while(i<s.size() && s[i]==curr){
                cnt++;
                i++;
            }
            ans+=to_string(cnt);
            ans+=curr;
        }
        return ans;
    }
    string countAndSay(int n) {
    if(n==1)return "1";
    return helper(countAndSay(n-1));
    }
};