class Solution {
public:
    string removeOuterParentheses(string s) {
        int balance=0;
        string res="";
        for(char x:s){
            if(x=='('){
                balance++;
                if(balance==1){
                    continue;
                }
                else{
                    res+=x;
                }
            }
            else{
                balance--;
                if(x==')' && balance==0){
                    continue;
                }
                else{
                    res+=x;
                }
            }
        }
        return res;
    }
};