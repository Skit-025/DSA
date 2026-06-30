class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        int p1=0;
        int p2=p1+1;
        int cnt=0;
        int maxcnt=0;
        // base case
        if(n==0)return 0;
        sort(nums.begin(),nums.end());
        while(p2<n){
        if(nums[p1]==nums[p2]){
            p1++;
            p2++;
            continue;
        }
        else if(nums[p1]+1==nums[p2]){
                cnt++;
                p1++;
                p2++;
                maxcnt=max(maxcnt,cnt);
            }
        else{
                p1=p2;
                p2=p2+1;
                cnt=0;
            }
        }
        return maxcnt+1;
    }
};