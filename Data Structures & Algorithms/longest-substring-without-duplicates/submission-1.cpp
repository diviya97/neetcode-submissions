class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        if(n<=1) return n;
        unordered_map<char,int> mp;
        int l=0;
        int r=0;
        int ans=INT_MIN;
        for(int r=0; r<n; r++){
            if(mp.find(s[r])!=mp.end()){
                l=max(mp[s[r]]+1,l);
            }
            mp[s[r]]=r;
            ans=max(ans, r-l+1);
        }
        
        return ans;
    }
};
