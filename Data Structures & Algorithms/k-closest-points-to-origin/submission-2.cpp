class Solution {
    int euclidean(vector<int>& p){
        return p[0]*p[0]+p[1]*p[1];
    }
    int partition(vector<vector<int>>& points, int l, int r){
        int pivotIndex=r;
        int pivotDist = euclidean(points[pivotIndex]);
        int write=l;
        for(int read=l; read<r; read++){
            if(euclidean(points[read])<=pivotDist){
                swap(points[write], points[read]);
                write++;
            }
        }

        swap(points[write], points[r]);
        return write;
    }


public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int l=0, r=points.size()-1;
        int pivot=points.size();

        while(pivot!=k){
            pivot=partition(points, l,r);
            if(pivot<k-1){
                l=pivot+1;
            }
            else if(pivot==k-1){
                break;
            }
            else{
                r=pivot-1;
            }
        }

        return vector<vector<int>>(points.begin(), points.begin()+k);
    }
};
