class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for (auto it = nums.begin(); it != nums.end(); it++) {
            *it = abs(*it);
        }

        sort(nums.rbegin(), nums.rend());

        for (auto i : nums) {
            cout << i << ' ';
        }

        return abs(100000LL * nums[0] * nums[1]);
    }
};

/*
음수를 고를거라면 2개 골라야함.
가장 작은 음수로 2개를 고르고 가장 큰 양수 곱하기.
가장 큰 양수 세 개 골라서 곱하기

-a -b -c = ab * 1e5
a b c = ab * 1e5
-a
*/