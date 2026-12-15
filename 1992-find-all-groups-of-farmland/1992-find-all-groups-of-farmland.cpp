class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>>ans;
        int m=land.size();
        int n=land[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                bool top = (i == 0 || land[i-1][j] == 0);
                bool left = (j == 0 || land[i][j-1] == 0);
                if(land[i][j]==1 && top && left){
                    int d=i;
                    int s=j;
                    while(d+1<m && land[d+1][j]==1){
                            d++;    
                    }
                    while(s+1<n && land[i][s+1]==1){
                            s++;
                    }
                    ans.push_back({i,j,d,s});
                }
            }
        }
        return ans;
    }
};