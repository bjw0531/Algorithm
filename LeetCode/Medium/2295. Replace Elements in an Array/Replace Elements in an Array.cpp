#include <iostream>
#include <map>
#include <unordered_map>
#include <vector>

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> pp;
        pp.reserve(nums.size());

        for (int i = 0; i < nums.size(); i++) {
            pp.insert({nums[i], i});
        }
        for (auto i : operations) {
            auto it = pp.find(i[0]);
            int idx = it->second;

            nums[idx] = i[1];
            pp.erase(it);
            pp.insert({i[1], idx});
        }
        return nums;
    }
};
