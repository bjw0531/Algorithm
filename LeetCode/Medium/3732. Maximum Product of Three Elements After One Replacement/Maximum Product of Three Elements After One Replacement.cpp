class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long mx1 = -1e9;
        long long mx2 = -1e9;

        for (auto it = nums.begin(); it != nums.end(); it++) {
            long long v = abs(*it);
            mx2 = max(mx2, min(mx1, v));
            mx1 = max(mx1, v);
        }

        return 100000LL * mx1 * mx2;
    }
};