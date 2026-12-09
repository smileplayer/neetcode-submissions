class MinStack {
private:

public:

    stack<int> st;
    stack<int> minst;

    MinStack() {

    }
    
    void push(int val) {
        st.push(val);
        minst.push((minst.empty() ? val : std::min(val, minst.top()) ));
    }
    
    void pop() {
        st.pop();
        minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minst.top();
    }
};
