class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        if(n < k) return {};

        unordered_map<int,int> count;
        for(int i=0; i<n; i++){
            count[nums[i]]++;
        }

        vector<vector<int>> freq(n+1);

        for(auto& [key, value]:count){
            freq[value].push_back(key);
        }


        vector<int> ans;
        for(int i=freq.size()-1; i>=0; i--){
            sort(freq[i].begin(), freq[i].end(), greater<int>());
            for(int n:freq[i]){
                ans.push_back(n);
            }

            if(ans.size()==k){
                return ans;
            }
        }

        return ans;
    }
};
