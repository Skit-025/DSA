class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())return 0;
        unordered_set<int>st(nums.begin(),nums.end());
        int cnt=0;
        for(int num : st){
            if(st.find(num-1)==st.end()){
                int cn=num;
                int cs=1;
            while(st.find(cn+1)!=st.end()){
                cn++;
                cs++;
            }
            cnt=max(cnt,cs);
            }

        }
return cnt;
    }
};