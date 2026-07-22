class Solution {
public:
bool canPlace(vector<int>& position, int m, int force) {
    int balls = 1;
    int lastpos = position[0];

    for (int i = 1; i < position.size(); i++) {
        if (position[i] - lastpos >= force) {
            balls++;
            lastpos = position[i];

            if (balls == m)
                return true;
        }
    }

    return false;
}
    int maxDistance(vector<int>& position, int m) {
        sort(position.begin(),position.end());
        int l=1;
        int h=position.back()-position.front();
        int ans=-1;
        while(l<=h){
            int mid=l+(h-l)/2;
            if(canPlace(position,m,mid)){
                ans=mid;
                l=mid+1;
            }
            else{
                h=mid-1;
            }
        }
        return ans;
    }
};