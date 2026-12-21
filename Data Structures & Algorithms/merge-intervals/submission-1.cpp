class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n=intervals.size();
        if(n<=1) return intervals;

        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ans;
        ans.reserve(n+1);

        ans.push_back(intervals[0]);

        for(int i=1; i<n; i++){
            int& lIen = (ans.back())[1];
            if(intervals[i][0]<=lIen){
                lIen = max(lIen, intervals[i][1]);
            }
            else{
                ans.push_back(intervals[i]);
            }
        }

        return ans;        
    }
};
