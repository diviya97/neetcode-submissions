class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l=0;
        int r=matrix.size()-1;
        int row=0;

        while(l<=r){
            int m = l + (r-l)/2;
            if(matrix[m][0]>target) r=m-1;
            else{
                row=m;
                l=m+1;
            }
        }

        //cout<<row<<" ";

        l=0;
        r=matrix[row].size()-1;
        while(l<=r){
            int m = l + (r-l)/2;
            if(matrix[row][m]==target) return true;
            else if(target<matrix[row][m]){
                r=m-1;
            }
            else{
                l=m+1;
            }
        }

        return false;
    }
};
