class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buy1 = INT_MIN;
        int sell1 = 0;
        int buy2 = INT_MIN;
        int sell2 = 0;

        for (int price : prices) {
            buy1  = max(buy1, -price);        // Best first buy
            sell1 = max(sell1, buy1 + price); // Best first sell
            buy2  = max(buy2, sell1 - price); // Best second buy
            sell2 = max(sell2, buy2 + price); // Best second sell
        }

        return sell2;
    }
};