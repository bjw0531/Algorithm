class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {

        int mxcnt  = -1;
        for(int i = 0, cnt = 0; i < nums.size(); i++)
        {
            if(nums[i] == 1)    cnt++;
            else                cnt = 0;
            mxcnt = max(cnt, mxcnt);
        }
        return mxcnt;
    }
};