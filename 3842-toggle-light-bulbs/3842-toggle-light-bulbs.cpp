class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int>mp;
        for(int bulb : bulbs){
            if(mp.find(bulb)!=mp.end()){
                mp[bulb]=(mp[bulb]==0)?1:0;
            }
            else{
                mp[bulb]=1;
            }
        }
        for(auto& it : mp){
            if(it.second==1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};