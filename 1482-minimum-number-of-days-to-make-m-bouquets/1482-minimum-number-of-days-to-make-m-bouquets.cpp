class Solution {
public:
    bool checkPossibility(vector<int> &bloomDay,int day,int m,int k){
        int cnt=0;
        int bouquey=0;
        int n=bloomDay.size();
        for(int i=0;i<n;i++){
            if(bloomDay[i]<=day){
                cnt++;
            }
            else{
                bouquey+=(cnt/k);
                cnt=0;
            }
        }
        bouquey+=(cnt/k);
        if(bouquey>=m)return true;
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        long long n=bloomDay.size();
        long long prod=1LL*m*k;
        if(n<prod)return -1;
        int maxi=*max_element(bloomDay.begin(),bloomDay.end());
        int mini=*min_element(bloomDay.begin(),bloomDay.end());
        int l=mini;
        int r=maxi;
        int ans=maxi;
        while(l<=r){
            int mid=l+(r-l)/2;
            bool res=checkPossibility(bloomDay,mid,m,k);
            if(res==true){
                ans = mid;
                r=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return ans;
    }
};