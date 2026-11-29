class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = prices.at(0);
        int result = 0, currentResult = 0;

        for (int i = 0; i < prices.size() - 1; i++)
        {
            if (prices.at(i) < low) low = prices.at(i);

            currentResult = prices.at(i+1) - low;
            if (currentResult > result) result = currentResult;
        }

        return result;
    }
};
