class Solution {
   public:
    struct Compare {
        bool operator()(const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        }
    };

    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        if (n <= 1) return 0;

        sort(intervals.begin(), intervals.end(), Compare());
        int count = 0;
        int lIen = intervals[0][1];

        for (int i = 1; i < n; i++) {
            if (intervals[i][0] < lIen) {
                count++;
            } else {
                lIen = intervals[i][1];
            }
        }

        return count;
    }
};
