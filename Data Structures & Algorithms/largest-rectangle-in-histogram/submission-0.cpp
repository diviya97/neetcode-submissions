class Solution {
   public:
    int largestRectangleArea(vector<int>& h) {
        int n = h.size();
        if (n == 0) return 0;
        stack<int> st;

        int maxA = INT_MIN;
        st.push(-1);
        st.push(0);
        int i = 1;
        while (i < n) {
            while (st.size() > 1 && h[i] < h[st.top()]) {
                int curh = h[st.top()];
                st.pop();
                int curb = i - st.top() - 1;
                maxA = max(maxA, curb * curh);
            }
            st.push(i);
            i++;
        }

        while (st.size() > 1) {
            int curh = h[st.top()];
            st.pop();
            int curb = i - st.top() - 1;
            maxA = max(maxA, curb * curh);
        }

        return maxA;
    }
};
