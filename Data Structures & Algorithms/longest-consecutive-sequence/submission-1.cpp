class Solution {
   public:

    int help(vector<int>& dp, vector<bool>& v, int num, unordered_map<int, int>& m){

        if(!m.count(num)) return 0;
        int i=m[num];
        if(dp[i]!=-1) return dp[i];
        
        dp[i]=1+help(dp, v, num+1, m);
        v[i]=true;
        return dp[i];
    }

    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n <= 1) return n;

        unordered_map<int, int> m;

        int ans = INT_MIN;
        for (int i = 0; i < n; i++) {
            m[nums[i]]=i;
        }

        vector<bool> v(n,false);
        vector<int> dp(n, -1);

        for (int i = 0; i < n; i++) {
            if(v[i]==false){
                help(dp, v, nums[i], m);
            }
        }

        ans=*max_element(dp.begin(), dp.end());
        return ans;
    }
};
