class Solution {
public:
    int checkCapacity(vector<int>& nums, int k,int capacity){
        int cap=0; int st=1;
        for(int x :nums){
            if(cap+x>capacity){
                st++;
                cap=0;
            }
            cap+=x;
            if(st>k)return false;
        }
        return true;
    }
    int splitArray(vector<int>& nums, int k) {
        int l=*max_element(nums.begin(),nums.end());
        int r=accumulate(nums.begin(),nums.end(),0);
        int ans=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(checkCapacity(nums,k,mid)){
                ans=mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return ans;
    }
};