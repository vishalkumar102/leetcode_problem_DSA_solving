class Solution {
public:
    int balancedStringSplit(string s) {
        int result = 0, countr = 0, countl = 0;
        for(int i=0; i<s.size(); i++){
            if(s[i]=='R') countr++;
            else countl++;
            if(countr==countl){
                result++;
                countr = 0;
                countl = 0;
            }
        }
        return result;
    }
};