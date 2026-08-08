class Solution {
public:
    int compress(vector<char>& chars) {
        int write=0;
        int i=0;
        while(i<chars.size()){
            int cnt=0;
            char curr=chars[i];
            while(i<chars.size() && chars[i]==curr){
                i++;
                cnt++;
            }
            chars[write++]=curr;
            if(cnt>1){
                string cntstr=to_string(cnt);
                for(char c:cntstr){
                    chars[write++]=c;
                }
            }
        }
        return write;
    }
};