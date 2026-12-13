#include <sstream>
class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {

        // funcId, startTime
        stack<pair<int, int>> st;
        vector<int> cnt;
        cnt.resize(n);

        vector<int> tm;
        tm.resize(n);

        int i = 0;
        int t = 0;
        while (1) {
            // exit -> nothing to read
            if (i == logs.size()) {
                break;
            }

            stringstream ss(logs[i]);

            string id, type, time;
            getline(ss, id, ':');
            getline(ss, type, ':');
            getline(ss, time, ':');

            int funcId = stoi(id);
            int timestamp = stoi(time);

            // key
            if (type == "end")
                ++timestamp;

            if (type == "start") {
                if (!st.empty()) {
                    int a = st.top().first;
                    cnt[a] = cnt[a] + timestamp - t;
                }
                st.push({funcId, timestamp});
            } else if (type == "end") {
                // it means most recent one closing
                int a = st.top().first;
                cnt[a] = cnt[a] + timestamp - t;
                st.pop();
            }
            t = timestamp;
            i++;
        }

        return cnt;
    }
};