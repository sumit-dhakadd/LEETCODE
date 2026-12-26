class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_pro = 0;
        int min_price = prices[0];
        for(int i = 1 ; i < prices.size() ; i++){
            int profit = prices[i] - min_price;
            max_pro = max(max_pro,profit);
            if(min_price > prices[i])
                min_price = prices[i];
        }
        return max_pro;
    }
};