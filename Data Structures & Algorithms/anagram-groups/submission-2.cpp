class Solution {

public:
    string convert(const string& s){
        vector<int> freq(26,0);
        for(int i=0; i<s.size(); i++){
            freq[s[i]-'a']++;
        }

        string key="";
        for(int i=0; i<26; i++){
                key+=to_string(freq[i])+"#";
        }

        return key;
    }

    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;

        for(int i=0; i<strs.size(); i++){
            string key=convert(strs[i]);
            m[key].push_back(strs[i]);
        }
        vector<vector<string>> ans;

        for(auto& [key,val]:m){
            ans.push_back(move(val));
        }

        return ans;
    }
};
