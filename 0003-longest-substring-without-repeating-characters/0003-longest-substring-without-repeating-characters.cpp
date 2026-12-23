class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0;
        int i=0, j=0;
        unordered_set<char>st;
        while(i<s.size() && j < s.size()){
            if(st.find(s[j])!=st.end()){
                st.erase(s[i]);
                i++;
            }
            else{
                st.insert(s[j]);
                if(ans < st.size()) ans = st.size();
                j++;
            }
        }
        return ans;
    }
};