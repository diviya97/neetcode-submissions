class Solution {
   public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> maxVal;
        if (n < k) return maxVal;
        priority_queue<pair<int, int>, vector<pair<int, int>>> pq;
        int wS = 0;

        for (int r = 0; r < n; r++) {
            if (pq.size() < k-1) {
                pq.push({nums[r], r});
                continue;
            }

            pq.push({nums[r], r});
            int wE = r;
            while (!pq.empty()) {
                int index = pq.top().second;
                if (wS <= index && index <= wE) {
                    break;
                } else {
                    pq.pop();
                }
            }
            maxVal.push_back(pq.top().first);
            wS++;
        }

        return maxVal;
    }
};
