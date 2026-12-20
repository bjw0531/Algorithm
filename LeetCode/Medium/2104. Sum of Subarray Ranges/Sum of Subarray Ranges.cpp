class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        stack<int> st;
        vector<pair<int, int>> sm, bg;
        sm.resize(nums.size());
        bg.resize(nums.size());

        // smaller
        for (int i = 0; i < nums.size(); i++) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                int cur = st.top();
                st.pop();

                if (st.empty())
                    sm[cur].first = -1;
                else
                    sm[cur].first = st.top();

                sm[cur].second = i;
            }
            st.push(i);
        }
        while (!st.empty()) {
            int cur = st.top();
            st.pop();

            if (st.empty())
                sm[cur].first = -1;
            else
                sm[cur].first = st.top();

            sm[cur].second = nums.size();
        }


        // bigger
        for (int i = 0; i < nums.size(); i++) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                int cur = st.top();
                st.pop();

                if (st.empty())
                    bg[cur].first = -1;
                else
                    bg[cur].first = st.top();

                bg[cur].second = i;
            }
            st.push(i);
        }
        while (!st.empty()) {
            int cur = st.top();
            st.pop();

            if (st.empty())
                bg[cur].first = -1;
            else
                bg[cur].first = st.top();

            bg[cur].second = nums.size();
        }

        for(int i = 0; i< nums.size(); i++)
        {
            ans += 1L * nums[i] * (i - bg[i].first) * (bg[i].second - i) - 1L * nums[i] * (i - sm[i].first) * (sm[i].second - i);
        }

        return ans;
    }
};

/*
0  1  2 3 4
4 -2 -3 4 1


-1 5


3
2
1

2 5 6 3 1

3

6
5
2


2 5 6 3 1

6 pop -> 5 3
*/