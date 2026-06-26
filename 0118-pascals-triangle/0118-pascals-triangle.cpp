class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>>sol;
        for(int i=0;i<numRows;i++){
            //create row of size i+1 filled up with 1
            vector<int>row(i+1,1);
            //update the central elements
            for(int j=1;j<i;j++){
                row[j]=sol[i-1][j-1]+sol[i-1][j];
            }
            sol.push_back(row);
        }
        return sol;
    }
};