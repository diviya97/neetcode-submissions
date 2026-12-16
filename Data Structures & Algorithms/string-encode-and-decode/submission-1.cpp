#include<bits/stdc++.h>
class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        int n=strs.size();
        for(int i=0; i<n; i++){
            for(int j=0; j<strs[i].size(); j++){
            ans+=to_string((int)strs[i][j])+"#";
            }
            ans+=",";
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int n=s.size();
        string cur="";
        string curChar="";
        for(int i=0; i<n; i++){
            
            if(s[i]=='#'){
                cur+=stoi(curChar);
                curChar="";
            }
            else if(s[i]==','){
                ans.push_back(cur);
                cur="";
            }
            else{
                curChar+=s[i];
            }
        }

        return ans;
    }
};
