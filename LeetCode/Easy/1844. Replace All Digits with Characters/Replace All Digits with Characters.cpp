class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 0; i < s.size(); i++)
        {
            // if i is odd -> s[i] is a number
            if(i % 2 == 1)
            {
                int n = s[i] - '0';
                int orginal_alphabet = s[i-1];

                s[i] = char(s[i-1] + n);
            }
        }
        return s;
    }
};