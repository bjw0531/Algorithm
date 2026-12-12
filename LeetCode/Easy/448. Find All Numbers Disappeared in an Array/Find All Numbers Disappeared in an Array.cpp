class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> ans;

        sort(nums.begin(), nums.end());
        unique(nums.begin(), nums.end());

        for(auto i : nums)
        {
            printf("%d ", i);
        }

        int cnt = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i - cnt] == i + 1) {
                continue;
            }
            ans.push_back(i + 1);
            cnt++;
        }

        return ans;
    }
};