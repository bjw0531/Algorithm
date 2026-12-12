#include <unordered_map>

class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
        for (int i = words.size() - 1; i >= 1; i--) {
            unordered_map<char, int> mp1;
            unordered_map<char, int> mp2;

            string s1 = words[i];
            for (char c : s1) {
                mp1[c]++;
            }

            string s2 = words[i - 1];
            for (char c : s2) {
                mp2[c]++;
            }

            if (mp1 == mp2) {
                words.erase(words.begin() + i);
            }
        }
        return words;
    }
};
