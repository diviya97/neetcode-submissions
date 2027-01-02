class Solution {
   public:
    struct Compare {
        bool operator()(pair<vector<int>, long long>& a, pair<vector<int>, long long>& b) {
            return a.second < b.second;
        }
    };

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> ans;
        int n = points.size();
        if (k > n) return ans;
        if (n == 0) return ans;

        priority_queue<pair<vector<int>, long long>, vector<pair<vector<int>, long long>>, Compare>
            pq;
        for (auto point : points) {
            long x = point[0];
            long y = point[1];

            long long dist = (x * x) + (y * y);
            if (pq.size() < k) {
                pq.push({{(int)x, (int)y}, dist});
            } else if (pq.size() && (pq.top().second > dist)) {
                pq.pop();
                pq.push({{(int)x, (int)y}, dist});

            } else {
            }
        }

        while (pq.size()) {
            ans.push_back(move(pq.top().first));
            pq.pop();
        }

        return ans;
    }
};
