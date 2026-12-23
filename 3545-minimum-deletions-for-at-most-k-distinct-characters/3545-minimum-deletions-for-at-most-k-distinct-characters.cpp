class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>v(26,0);
        for(int i=0; i<s.size(); i++){
            v[s[i]-'a']++;
        }
        sort(v.rbegin(), v.rend());
        int ans = 0;
        for(int i=k; i<26; i++){
            ans += v[i];
        }
        return ans;
    }
};