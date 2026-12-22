class Solution {
public:
    bool isPossible(vector<int>& target) {
        // pq (value, idx)
        priority_queue<pair<int, int>> pq;

        long long sum = 0;
        for (int i = 0; i < target.size(); i++) {
            pq.push({target[i], i});
            sum += target[i];
        }

        while (pq.top().first != 1) {
            auto [v, idx] = pq.top();
            pq.pop();
            // cout << "get " << v << ' ' << idx << endl;

            long long rest = sum - v;

            if (rest == 1)
                return true;
            if (rest <= 0 || rest >= v || v % rest == 0)
                return false;

            // 정상
            v %= rest;
            sum = rest + v;
            pq.push({v, idx});
            // cout << "push " << v << ' ' << idx << endl;
        }
        return true;
    }
};
/*
9 5 3 -> 17

9 0
8 < 9
9 -> 1

1 5 3 -> 9
1

5 1


    9 = v 9 0 17 - 9

        1 1 1

        1 1 1
        */