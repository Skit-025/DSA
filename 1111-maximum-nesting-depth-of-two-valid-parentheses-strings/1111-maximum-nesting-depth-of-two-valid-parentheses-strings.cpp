class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        vector<int> res;
        int len= seq.length();
        int depth=0;
        for(int i =0;i<len; i++){
            if(seq[i]=='('){
                depth++;
            res.push_back(depth%2);
            }
            else if(seq[i]==')'){
            res.push_back(depth%2);
                depth--;
            }
        }
        return res;
    }
};