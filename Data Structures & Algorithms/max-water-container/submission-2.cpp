class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        if(n<=1) return 0;

        int l=0;
        int r=n-1;
        int maxArea=INT_MIN;

        while(l<r){
            int curW = min(heights[l], heights[r])*(r-l);
            maxArea=max(maxArea, curW);
            if(heights[l]<heights[r]){
                l++;
            }
            else{
                r--;
            }
        }

        return maxArea;
    }
};
