class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n=nums.size();
        if(n<=1) return false;

        unordered_set<int> s;

        for(int i=0; i<n; i++){
            if(s.find(nums[i])!=s.end()){
                return true;
            }
            else{
                s.insert(nums[i]);
            }
        }

        return false;
    }
};