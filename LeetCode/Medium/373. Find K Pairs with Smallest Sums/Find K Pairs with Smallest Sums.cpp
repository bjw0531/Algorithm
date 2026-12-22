#include <algorithm>

class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2,
                                       int k) {
        vector<vector<int>> v;
        v.resize(k);

        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>,
                       greater<>>
            pq;

        int nums1s = nums1.size();
        int nums2s = nums2.size();
        int minimum = min(k, nums1s);

        for (int i = 0; i < minimum; i++) {
            pq.push({nums1[i] + nums2[0], i, 0});
        }

        for (int i = 0; i < k; i++) {
            auto [sum, x, y] = pq.top();
            v[i].push_back(nums1[x]);
            v[i].push_back(nums2[y]);
            pq.pop();

            if(y + 1 < nums2s)
                pq.push({nums1[x] + nums2[y+1], x, y+1});
        }

        return v;
    }
};
/*
1 3 10 8 9 10
*/