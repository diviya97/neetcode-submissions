class MinStack {
    stack<long> st;
    long long minV;

   public:
    MinStack() {}

    void push(int val) {
        if (st.empty()) {
            minV = val;
            st.push(0);
        } else {
            st.push(val - minV);
            if (st.top() < 0) {
                minV = val;
            }
        }
    }

    void pop() {
        if (!st.empty() && st.top() >= 0) {
            st.pop();
        } else if (!st.empty() && st.top() < 0) {
            minV -= st.top();
            st.pop();
        } else {
        }
    }

    int top() {
        if (st.empty()) return -1;
        if (st.top() >= 0) {
            // current element nut min uptil here
            return st.top() + minV;
        }

        // cur element was new min, so we need to restore its prev min before returning
        return minV;
    }

    int getMin() { return minV; }
};
