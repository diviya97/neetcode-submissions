class Solution {
public:

    long long calcHours(vector<int>& piles, int rate){
        long long numh=0;
        for(int i=0; i<piles.size(); i++){
            numh+=(piles[i]/rate);
            if(piles[i]%rate){
                numh+=1;
            }
        }
        return numh;
    }

    int minEatingSpeed(vector<int>& piles, int hour) {
        int n=piles.size();
        int l = 1;
        long long h=hour;
        int r=*max_element(piles.begin(), piles.end());
        int ans=INT_MAX;

        while(l<=r){
            int rate=l+(r-l)/2;

            long long numh=calcHours(piles, rate);
            cout<<rate<<" "<<numh<<endl;
            if(numh>h){
                l=rate+1;
            }
            else{
                ans=min(ans,rate);
                r=rate-1;
            }
        }

        return ans;
    }
};
