class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long mx1 = -1e9;
        long long mx2 = -1e9;

        for (auto i : nums) {
            int v = abs(i);
            if (v > mx2) {
                if (v > mx1) {
                    mx2 = mx1;
                    mx1 = v;
                } else {
                    mx2 = v;
                }
            }
        }
        return 100000LL * mx1 * mx2;
    }

    // for (auto it = nums.begin(); it != nums.end(); it++) {
    //     int v = abs(*it);
    //     if (v > mx2) {
    //         if (v > mx1) {
    //             mx2 = mx1;
    //             mx1 = v;
    //         } else {
    //             mx2 = v;
    //         }
    //     }
    // }
};