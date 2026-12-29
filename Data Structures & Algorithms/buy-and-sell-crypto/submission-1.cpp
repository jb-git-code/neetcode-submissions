class Solution {
   public:
    int maxProfit(vector<int>& prices) {
        if (prices.size() == 1) return 0;
        int maxP = 0;
        int mn = 100000;
        for (int i = 0; i < prices.size(); i++) {
            mn = min(mn , prices[i]);
            if(prices[i] - mn > maxP){
                maxP = prices[i] - mn ;
            }
        }
        return maxP;
    }
};
