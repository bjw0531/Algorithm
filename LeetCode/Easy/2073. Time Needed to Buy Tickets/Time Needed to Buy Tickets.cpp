class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int> q;
        queue<int> iq;
        int t = 0;
        int ans = 0;

        for (int i : tickets)
            q.push(i);
        for (int i = 0; i < tickets.size(); i++)
            iq.push(i);

        int repeat = 0;
        while (!q.empty()) {
            // buy
            --q.front();
            ++t;

            // goto back
            if (q.front() > 0) {
                q.push(q.front());
                iq.push(iq.front());
            }
            
            if (iq.front() == k && q.front() == 0) {
                ans = t;
                break;
            }

            q.pop();
            iq.pop();
        }
        return ans;
    }
};
/*
0 1 2
2 3 2

1 2 0
3 2 1

2 0 1
2 1 2

0 1 2
1 2 1

0 1
2 1
*/
