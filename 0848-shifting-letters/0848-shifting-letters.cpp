class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size();
        int count = 0;
        for(int i=n-1; i>=0; i--){
            count += shifts[i];
            count %= 26;
            int num = (s[i]-'a'+count)%(26);
            s[i] = char(num+'a');
        }
        return s;
    }
};