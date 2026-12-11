class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())return 0;
        unordered_set<int>set(nums.begin(),nums.end());
        int cnt=0;
        for(int num :set){
            //count if the current number is starting number
            if(set.find(num-1)==set.end()){
                int cn=num;
                int cs=1;
            while(set.find(cn+1)!=set.end()){
                cn++;
                cs++;
            }
            cnt=max(cnt,cs);
            }
        }
        return cnt;
    }
};