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
    int minMeetingRooms(vector<Interval>& intervals) {

        int n=intervals.size();
        if(n<=1) return n;
        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) { return a.start < b.start; });

        vector<Interval> rooms;

        rooms.push_back(intervals[0]);

        for (int i = 1; i < intervals.size(); i++) {
            bool foundRoom = false;
            for (int r = 0; r < rooms.size(); r++) {
                if (intervals[i].start >= rooms[r].end) {
                    rooms[r] = intervals[i];
                    foundRoom = true;
                    break;
                }
            }

            if (!foundRoom) {
                rooms.push_back(intervals[i]);
            }
        }

        return rooms.size();
    }
};
