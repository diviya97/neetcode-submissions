/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
   public:
    struct compare {
        bool operator()(const Interval& a, const Interval& b) { return a.end > b.end; }
    };

    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        if (n <= 1) return n;
        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) { return a.start < b.start; });

        priority_queue<Interval, vector<Interval>, compare> rooms;

        rooms.push(intervals[0]);
        int ans = 1;

        for (int i = 1; i < intervals.size(); i++) {
            bool foundRoom = false;
            while (!rooms.empty() && rooms.top().end <= intervals[i].start) {
                rooms.pop();
            }
            rooms.push(intervals[i]);
            ans = max(ans, (int)rooms.size());
        }

        return ans;
    }
};
