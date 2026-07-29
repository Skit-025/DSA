class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.size() != t.size()) return false;
        int mapST[256];
        int mapTS[256];
        fill(begin(mapST),end(mapST),-1);
        fill(begin(mapTS),end(mapTS),-1);
        for(int i=0;i<s.size();i++){
            unsigned char c1=s[i],c2=t[i];
            if(mapST[c1]==-1 && mapTS[c2]==-1){
                mapST[c1]=c2;
                mapTS[c2]=c1;
            }
            else{
                if(mapST[c1]!=c2 || mapTS[c2]!=c1){
                    return false;
                }
            }
        }
        return true;
    }
};