class MinStack {
private:
    stack<int> st;    // only MinStack's own methods can touch this
    stack<int> minSt; // hidden from the outside world

public:
    MinStack() {};

    void push(int value) {
        if (st.empty()) {
            minSt.push(value);
        } else {
            // not empty
            if (minSt.top() < value) {
                // no update;
                minSt.push(minSt.top());
            } else {
                minSt.push(value);
            }
        }
        st.push(value);
    }

    void pop() {
        st.pop();
        minSt.pop();
    }

    int top() { return st.top(); }

    int getMin() { return minSt.top(); }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */