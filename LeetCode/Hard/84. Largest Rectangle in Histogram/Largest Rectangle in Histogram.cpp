class Solution {
public:
    int largestRectangleArea(vector<int>& h) {
        int hsize = h.size();
        vector<int> lbound, rbound;
        stack<int> st;
        lbound.resize(hsize);
        rbound.resize(hsize);

        // lbound
        for (int i = 0; i < hsize; i++) {
            while (!st.empty() && h[st.top()] >= h[i])
                st.pop();

            if (st.empty())
                lbound[i] = -1;
            else
                lbound[i] = st.top();
            st.push(i);
        }

        // rbound
        st = {};
        for (int i = hsize - 1; i >= 0; i--) {
            while (!st.empty() && h[st.top()] >= h[i])
                st.pop();

            if (st.empty())
                rbound[i] = hsize;
            else
                rbound[i] = st.top();
            st.push(i);
        }

        for (auto i : lbound)
            cout << i << " ";
        cout << endl;
        for (auto i : rbound)
            cout << i << " ";

        int maxsize = 0;

        // 각 막대에 대하여
        for (int i = 0; i < hsize; i++) {
            maxsize = max(h[i] * (rbound[i] - lbound[i] - 1), maxsize);
        }

        return maxsize;
    }
};

/*
2 1 5 6 2 3

6
5

2 -> -1
1 -> -1
5 -> 1

*/