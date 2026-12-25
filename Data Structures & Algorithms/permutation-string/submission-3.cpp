class Solution {
   public:
    bool checkPerm(unordered_map<char, int> m, string s2, int& i, unordered_set<char>& s) {
        int l = i;
        for (; i < s2.size() && !m.empty(); i++) {
            if (s.count(s2[i])) {

                if (!m.count(s2[i])) {
                    while (l < i && s2[l] != s2[i]) {
                        m[s2[l]]++;
                        l++;
                    }
                    l++;
                }
                else {
                    m[s2[i]]--;
                    if (m[s2[i]] == 0) {
                        m.erase(s2[i]);
                    }
                }

            } else {
                return false;
            }
        }

        return m.empty();
    }

    bool checkInclusion(string s1, string s2) {
        int n1 = s1.size();
        int n2 = s2.size();
        if (n1 > n2) return false;
        if (n1 == n2 && n1 == 0) return true;

        unordered_map<char, int> m;
        unordered_set<char> s;
        for (char c : s1) {
            m[c]++;
            s.insert(c);
        }

        int i = 0;
        while (i <= (n2 - n1)) {
            if (m.count(s2[i]) && checkPerm(m, s2, i, s)) {
                return true;
            } else {
                i++;
            }
        }

        return false;
    }
};
