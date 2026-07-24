class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        int l=0;
        int h=n-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            int max_row=0;
            for(int i=0;i<m;i++){
                if(mat[i][mid]>mat[max_row][mid]){
                    max_row=i;
                }
            }
            int current=mat[max_row][mid];
            int left=(mid>0?mat[max_row][mid-1]:-1);
            int right=(mid<n-1?mat[max_row][mid+1]:-1);
            if(current>left && current>right)return {max_row,mid};
            else if(current>left)l=mid+1;
            else h=mid-1;
        }
        return {-1,-1};
    }
};