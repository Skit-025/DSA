class Solution {
public:
    int maxDepth(string s) {
        int balance=0,depth=0;
        for(char c :s){
            if(c=='('){
                balance++;
            }
            else if(c==')'){
                balance--;
            }
            else{
                continue;
            }
            depth=max(depth,balance);
        }
        return depth;
    }
};