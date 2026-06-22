class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int max_profit=0;
        int b_price=prices[0];
        int profit;
        for(int i=0;i<n;i++){
            if(prices[i]<b_price){
                b_price=prices[i];
            }
            if((i+1)<n){
                profit=prices[i+1]-b_price;
            }
            max_profit=max(max_profit,profit);
        }
        return max_profit;
    }
};