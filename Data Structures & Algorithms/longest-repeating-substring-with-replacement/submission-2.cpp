class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        unordered_map<char,int> count;
        int res=0;

        int l=0, maxf=0;

        for(int r=0; r<s.size(); r++){
            count[s[r]]++;
            maxf=max(maxf, count[s[r]]);
            int wS=r-l+1;
            if((wS-maxf)>k){
                count[s[l]]--;
                l++;
            }
            res=max(res, r-l+1);
        }

        return res;
    }
};
