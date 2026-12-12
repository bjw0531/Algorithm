class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {

        vector<string> ans;

        int cnt = 0;
        for (int i = 0; ; i++) {
            if(i-cnt == target.size())  break;
            if (target[i-cnt] == i + 1) {
                ans.push_back("Push");
            } else {
                ans.push_back("Push");
                ans.push_back("Pop");
                cnt++;
            }
        }

        return ans;
    }
};