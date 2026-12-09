class Solution {
public:
    char getOp(char c) {
        if (c == '}') return '{';
        else if (c == ']') return '[';
        else return '(';
    }


    bool isValid(string s) {
        stack<char> st;

        for (char c : s) {
            if (c == '{' || c == '[' || c == '(') st.push(c);
            else if (st.empty()) return false;
            else {
                if (st.top() == getOp(c)) {
                    st.pop();
                    continue;
                }
                else return false;
            }
        }

        return st.empty();
    }
};
