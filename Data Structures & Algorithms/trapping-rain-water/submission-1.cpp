class Solution {
public:
    int trap(vector<int>& h) {
        int n=h.size();
        int l=0; 
        int r=n-1;
        int lmax=h[0], rmax=h[n-1];
        int maxW=0;

        while(l<r){
            if(h[l]<h[r]){
                lmax=max(lmax,h[l]);
                maxW+=lmax-h[l];
                l++;
            }
            else{
                rmax=max(rmax,h[r]);
                maxW+=rmax-h[r];
                r--;
            }
        }

        return maxW;
    }
};
