class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for(int i=0; i<s.size(); i++){
            if(i%2==0) ans.push_back(s[i]);
            else{
                int numchar = s[i]-'0';
                char ch = char(s[i-1] + numchar);
                ans.push_back(ch);
            }
           
        }
        return ans;
    }
};