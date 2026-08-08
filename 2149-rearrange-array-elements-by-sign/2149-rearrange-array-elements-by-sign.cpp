class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // vector<int> pos,neg;
        // for(int x:nums){
        //     if(x>0)pos.push_back(x);
        //     else neg.push_back(x);
        // }
        // int n=nums.size();
        // vector<int>ans(n);
        // for(int i=0;i<n/2;i++){
        //     ans.push_back(pos[i]);
        //     ans.push_back(neg[i]);
        // }
        // return ans;

        int n=nums.size();
        // vector<int>ans(n);
        // int pos=0;
        // int neg=0;
        // while(pos<n && nums[pos]<0)pos++;
        // while(neg<n && nums[neg]>0)neg++;
        // for(int i=0;i<n;i++){
        //     if(i%2==0){
        //         ans[i]=nums[pos];
        //         pos++;
        //         while(pos<n && nums[pos]<0)pos++;
        //     }
        //     else{
        //         ans[i]=nums[neg];
        //         neg++;
        //         while(neg<n && nums[neg]>0)neg++;
        //     }
        // }
        // return ans;
        vector<int>ans(n,0);
        int p1=0;
        int p2=p1+1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                ans[p1]=nums[i];
                p1+=2;
            }
            else if(nums[i]<0){
                ans[p2]=nums[i];
                p2+=2;
            }
        }
        return ans;
    }
};