class Solution {
public:
    bool A(vector<vector<int>>& a,int i,int j,int t) {
        int m=a.size(),n=a[0].size();
        return i==m||j==n||a[i][j]>t?0:a[i][j]==t?1:(a[i][j]=2e9,i+1<m&&A(a,i+1,j,t))?1:j+1<n?A(a,i,j+1,t):0;
    }
    bool searchMatrix(vector<vector<int>>& a,int t) {
        return A(a,0,0,t);
    }
};