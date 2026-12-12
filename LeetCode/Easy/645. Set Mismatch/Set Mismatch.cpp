class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> arr(nums.size() + 1);
        int wrong, right;

        for (int i = 0; i < nums.size(); i++) {
            arr[nums[i]] += 1;
        }

         for (int i = 1; i < arr.size(); i++)
        {
            printf("%d ", arr[i]);
            if(arr[i] == 2) wrong = i;
            if(arr[i] == 0) right = i;
        }

        return vector<int>{wrong, right};
    }
};