class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        if(n<=1) return n;
        vector<bool> seen(256,false);
        int l=0;
        int r=0;
        int ans=INT_MIN;
        for(int r=0; r<n; r++){
            while(seen[s[r]]==true){
                seen[s[l]]=false;
                l++;
            }
            seen[s[r]]=true;
            ans=max(ans, r-l+1);
        }
        
        return ans;
    }
};
