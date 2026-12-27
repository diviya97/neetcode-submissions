class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size();
        int n2=nums2.size();
        if(n1>n2) return findMedianSortedArrays(nums2, nums1);

        int total = n1+n2;
        int target = total/2;

        int l=0;
        int r=nums1.size();
        while(l<=r){
            int part1 = l+(r-l)/2;
            int part2=target-part1;

            //cout<<target<<" "<<part1<<" "<<part2<<" "<<endl;

            int maxL1 = part1<=0?INT_MIN:nums1[part1-1];
            int minR1 = part1==n1?INT_MAX:nums1[part1];

            int maxL2 = part2<=0?INT_MIN:nums2[part2-1];
            int minR2 = part2==n2?INT_MAX:nums2[part2];

            //cout<<maxL1<<" "<<maxL2<<" "<<minR1<<" "<<minR2<<" "<<endl;

            if((maxL1<=minR2) && (maxL2<=minR1)){
                if(total%2){
                    return min(minR1, minR2);
                }
                else{
                    return (max(maxL1, maxL2)+min(minR1, minR2))/2.0;
                }
            }

            if(minR1<maxL2) l=part1+1;
            else{
                r=part1-1;
            }
        }
        return -1;
    }
};
