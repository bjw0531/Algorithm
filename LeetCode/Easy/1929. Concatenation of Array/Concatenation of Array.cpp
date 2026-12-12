class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int num_len = nums.size();
        vector<int> ans;
        ans.resize(num_len * 2);

        for(int i = 0; i < num_len; i++)
        {
            ans[i] = ans[i + num_len] = nums[i];
        }

        return ans;
    }
};