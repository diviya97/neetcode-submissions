class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int n=temp.size();
        vector<int> res(n,0);
        stack<int> st;
        st.push(0);
        int i=1;

        while(i<n){
            while(!st.empty() && temp[i]>temp[st.top()]){
                res[st.top()]=i-st.top();
                st.pop();
            }
            st.push(i);
            i++;
        }

        return res;
    }
};
