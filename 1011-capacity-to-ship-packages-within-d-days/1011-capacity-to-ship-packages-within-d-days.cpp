class Solution {
public:
bool capaCity(vector<int>& weights,int capacity, int days) {
        int day = 1, cap = 0;
        for (int x : weights) {
            if (cap + x > capacity) {
                day++;
                cap = 0;
            }
            cap += x;
            if (day > days) return false;
        }
        return true;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int l=*max_element(weights.begin(),weights.end());;
        int r=accumulate(weights.begin(),weights.end(),0);
        int ans=-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            if(capaCity(weights,mid,days)){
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