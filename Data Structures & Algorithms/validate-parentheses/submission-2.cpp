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
            if (st.empty()) {
                if (c == '{' || c == '[' || c == '(') st.push(c);
                else return false;
            }
            else {
                if (c == '{' || c == '[' || c == '(') st.push(c);
                else if (st.top() == getOp(c)) {
                    st.pop();
                    continue;
                }
                else return false;
            }
        }

        if (st.empty()) return true;
        else return false;
    }
};
