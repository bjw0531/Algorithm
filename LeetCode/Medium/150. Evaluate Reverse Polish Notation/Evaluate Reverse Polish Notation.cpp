#include <cstring>
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int i = 0;
        do {
            if (tokens[i] == "-" || tokens[i] == "+" || tokens[i] == "/" ||
                tokens[i] == "*") {
                char op = tokens[i][0];
                i++;

                if (op == '+') {
                    int a = st.top();
                    st.pop();
                    int b = st.top();
                    st.pop();
                    st.push(b + a);
                    continue;
                } else if (op == '-') {
                    int a = st.top();
                    st.pop();
                    int b = st.top();
                    st.pop();
                    st.push(b - a);
                    continue;
                } else if (op == '*') {
                    int a = st.top();
                    st.pop();
                    int b = st.top();
                    st.pop();
                    st.push(b * a);
                    continue;
                } else if (op == '/') {
                    int a = st.top();
                    st.pop();
                    int b = st.top();
                    st.pop();
                    st.push(b / a);
                    continue;
                }
            }
            st.push(stoi(tokens[i]));
            i++;
        } while (i < tokens.size());

        return st.top();
    }
};
/*
3
4 13 5
*/