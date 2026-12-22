class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        unordered_map<int, int> m;
        for(int i=0; i<n; i++){
            int a=target-numbers[i];
            if(m.count(a)) return {m[a]+1, i+1};
            m[numbers[i]]=i;
        }
        return {-1,-1};
    }
};
