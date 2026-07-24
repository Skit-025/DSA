class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        int maxi=INT_MIN;
        vector<int>v(2);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(mat[i][j]>maxi){
                    maxi=mat[i][j];
                    v[0]=i;
                    v[1]=j;
                }
            }
        }
        return v;
    }
};