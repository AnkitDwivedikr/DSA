class Solution {
public:
    string resultingString(string s) {
       string ans="";
       int n = s.size();
       for(int i=0; i<n; i++){
        if(!ans.empty() && (abs(ans.back()-s[i])==1 || abs(ans.back()-s[i])==25))
        ans.pop_back();
       
       else
       ans.push_back(s[i]);
       
    }
       return ans;
    }
};