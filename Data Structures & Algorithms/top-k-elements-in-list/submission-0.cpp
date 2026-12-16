class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        if(n < k) return {};

        unordered_map<int,int> freq;
        for(int i=0; i<n; i++){
            freq[nums[i]]++;
        }

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        for(auto& [key, value]: freq){
            if(pq.size()<k){
                pq.push({value, key});
            }
            else{
                if(pq.top().first<value){
                    pq.pop();
                    pq.push({value,key});
                }
            }
        }

        vector<int> ans;
        while(pq.size()>0){
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};
