class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for (auto it = nums.begin(); it != nums.end(); it++) {
            *it = abs(*it);
        }

        sort(nums.rbegin(), nums.rend());

        return 100000LL * nums[0] * nums[1];
    }
};