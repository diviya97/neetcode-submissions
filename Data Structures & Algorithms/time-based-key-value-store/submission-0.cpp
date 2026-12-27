class TimeMap {
    unordered_map<string, vector<pair<int, string>>> mp;

   public:
    TimeMap() {}

    void set(string key, string value, int timestamp) { mp[key].push_back({timestamp, value}); }

    string get(string key, int timestamp) {
        if (mp.count(key)) {
            int l = 0;
            int r = mp[key].size() - 1;
            pair<int, string> ans;
            while (l <= r) {
                int m = l + (r - l) / 2;
                if (mp[key][m].first <= timestamp) {
                    ans = mp[key][m];
                    l = m + 1;
                } else {
                    r = m - 1;
                }
            }
            return ans.second;
        }
        return "";
    }
};
