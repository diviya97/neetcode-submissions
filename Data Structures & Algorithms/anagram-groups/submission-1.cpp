class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;

        for(int i=0; i<strs.size(); i++){
            string hash=strs[i];
            sort(hash.begin(), hash.end());
            m[hash].push_back(strs[i]);
        }
        vector<vector<string>> ans;

        for(auto it=m.begin(); it!=m.end(); it++){
            ans.push_back(move(it->second));
        }

        return ans;
    }
};
