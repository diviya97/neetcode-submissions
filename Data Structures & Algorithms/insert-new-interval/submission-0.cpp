class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n=intervals.size();
        vector<vector<int>> ans;

        int i=0;
        for(; i<n; i++){
            if(intervals[i][1]<newInterval[0]){
                ans.push_back(intervals[i]);
            }
            else{
                break;
            }
        }


        int st=newInterval[0];
        int en=newInterval[1];

        for(;i<n; i++){
            if(intervals[i][0]>en) break;
            st=min(st,intervals[i][0]);
            en=max(en, intervals[i][1]);
        }

        ans.push_back({st,en});

        for(;i<n; i++){
            ans.push_back(intervals[i]);
        }
        
        return ans;
    }
};
