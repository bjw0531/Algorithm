class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string concat;
        for (string i : words) {
            concat.append(i);
            if (concat == s)
                return true;
        }
        return false;
    }
};