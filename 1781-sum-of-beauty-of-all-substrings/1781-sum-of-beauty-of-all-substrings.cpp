class Solution {
public:
    int beautySum(string s) {
        int ans=0;
       for(int i=0;i<s.size();i++){
        vector<int>freq(26,0);
        for(int j=i;j<s.size();j++){
            freq[s[j]-'a']++;

            //max freq
            int mx=*max_element(freq.begin(),freq.end());
            int mn=*min_element(freq.begin(),freq.end(),[](int a ,int b){
                if(a==0)return false;
                if(b==0)return true;
                return a<b ;
            });
            ans+=mx-mn;
        }
       } 
       return ans;
    }
};