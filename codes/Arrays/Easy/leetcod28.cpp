class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int p1=0;
        int n=nums.size();
        for(int p2=1;p2<n;p2++){
            if(nums[p2]!=nums[p1]){
                p1++;
                nums[p1]=nums[p2];
            }
        }
        return p1+1;
    }
};
//HEY this is problem 28 of lleet code in which all i did was thinking to erase the data that is duplicate
// but i had forgotten that why to erase when we can just overwrite on it.

//Task:remove if found duplicate