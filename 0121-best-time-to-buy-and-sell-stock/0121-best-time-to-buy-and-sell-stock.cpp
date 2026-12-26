class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int left = 0;
        int right = 1;
        int maxProfit = 0;

        while(right < prices.size()){
            if(prices[left] < prices[right]){
                int currProfit = prices[right] - prices[left];
                maxProfit = max(maxProfit, currProfit);
            } else {
                // Move left to new lowest price
                left = right;
            }

            right++;
        }

        return maxProfit;

    }
};