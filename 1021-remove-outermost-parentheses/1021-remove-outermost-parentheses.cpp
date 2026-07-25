class Solution {
public:
    string removeOuterParentheses(string s) {
        int n=s.length();
        int balance=0;
        string res="";
        for(int x=0;x<n;x++){
            if(s[x]=='('){
                balance++;
                if(balance==1){
                    continue;
                }
                else{
                    res+=s[x];
                }
            }
            else{
                balance--;
                if(s[x]==')' && balance==0){
                    continue;
                }
                else{
                    res+=s[x];
                }
            }
        }
        return res;
    }
};