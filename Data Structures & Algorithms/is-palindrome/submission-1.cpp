class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        if(n<=1) return true;

        auto isValid=[&](char c){
            return isalnum(c);
        };


        int j=n-1;
        int i=0;
        while(i<=j){
            while(!isValid(s[i])){
                i++;
            }
            while(!isValid(s[j])){
                j--;
            }

            if(j>=0 && tolower(s[i])!=tolower(s[j])){
                return false;
            }
            i++;
            j--;
        }
        
        return true;
    }
};
