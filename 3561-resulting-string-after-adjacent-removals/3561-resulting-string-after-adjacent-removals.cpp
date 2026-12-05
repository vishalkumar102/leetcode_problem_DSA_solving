class Solution {
public:
    string resultingString(string s) {
        int i = 1;
        string ans = "";
        ans.push_back(s[0]);
        for(int i=1; i<s.size(); i++){
            if(ans.size()> 0  && (abs(s[i]-ans[ans.size()-1])==1 || abs(s[i]-ans[ans.size()-1])==25)){
                ans.pop_back();
            }
            else ans.push_back(s[i]);
        }
        return ans;
    }
};