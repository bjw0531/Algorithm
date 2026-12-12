class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int arr[501];
        vector<int> nums_copy(nums);

        sort(nums_copy.begin(), nums_copy.end());

        for (int i = 0; i < nums.size(); i++) {
            arr[nums[i]] =
                lower_bound(nums_copy.begin(), nums_copy.end(), nums[i]) -
                nums_copy.begin();
        }

        for (int i = 0; i < nums.size(); i++) {
            nums[i] = arr[nums[i]];
        }

        return nums;
    }
};