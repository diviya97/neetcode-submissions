class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        int n=nums.size();
        if(n<=1) return ans;
        unordered_map<int,int> mp;
        mp[nums[0]]=0;
        for(int i=1; i<n; i++){
            if(mp.find(target-nums[i])!=mp.end()){
                ans.push_back(mp[target-nums[i]]);
                ans.push_back(i);
                return ans;
            }
            mp[nums[i]]=i;
        }
        
        return ans;
    }
};
