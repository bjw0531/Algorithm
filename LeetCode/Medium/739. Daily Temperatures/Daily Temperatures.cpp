class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> st;
        vector<int> ans;
        ans.resize(temperatures.size());

        for(int i = temperatures.size() - 1; i >= 0; --i)
        {
            int cur = temperatures[i];

            while(!st.empty() && st.top().first <= cur)   st.pop();

            if(st.empty())
            {
                ans[i] = 0;
            }
            else{
                ans[i] = st.top().second - i;
            }
            st.push({cur, i});
        }
        return ans;
    }
};

/*
73 74 75 71 69 72 76 73

74 1
75 2
76 6

73 -> 0
76 -> 0
72 -> 1
69 -> 1
71 -> 2
75 -> 4
*/