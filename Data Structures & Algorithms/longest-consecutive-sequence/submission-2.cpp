class Solution {
   public:

    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return n;

        unordered_set<int> s(nums.begin(),nums.end());

        int ans=0;
        for(int num:s){
            if(!s.count(num-1)){
                int len=1;
                int cur=num;
                while(s.count(cur+1)){
                    cur++;
                    len++;
                }

                ans=max(ans,len);
            }
        }
        
        return ans;
    }
};
