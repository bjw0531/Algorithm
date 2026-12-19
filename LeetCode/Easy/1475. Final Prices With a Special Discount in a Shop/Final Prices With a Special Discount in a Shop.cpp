class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        for (int i = 0; i < prices.size(); i++) {
            int& p = prices[i];
            auto pt = prices.begin() + i;
            ++pt;
            for (; pt != prices.end(); ++pt) {
                if (*pt <= p) {
                    p -= *pt;
                    break;
                }
            }
        }
        return prices;
    }
};