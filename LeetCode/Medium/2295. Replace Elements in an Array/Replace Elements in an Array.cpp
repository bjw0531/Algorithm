#include <iostream>
#include <map>
#include <vector>
#include <unordered_map>

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> pp;
        for (int i = 0; i < operations.size(); i++) {
            auto it = pp.find(operations[i][0]);
            if (it != pp.end()) {
                pp.insert({operations[i][1], it->second});
                pp.erase(it);
            } else {
                pp.insert({operations[i][1], operations[i][0]});
            }
        }
        // test code
        // for (auto it = pp.begin(); it != pp.end(); ++it) {
        //     cout << it->second << " " << it->first << '\n';
        // }

        vector<int> temp(1000005, -1);
        for (auto it = nums.begin(); it != nums.end(); it++) {
            temp[*it] = *it;
        }

        for (auto it = pp.begin(); it != pp.end(); it++) {
            temp[it->second] = it->first;
        }

        for (auto it = nums.begin(); it != nums.end(); it++) {
            *it = temp[*it];
        }
        return nums;
    }
};
