class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(int i=0; i<s.size(); i++){
            if(s[i]>='0' && s[i]<='9' && s[i]>(first+'0')){
                second = first;
                first = s[i]-'0';
            }
            else if(s[i]>='0' && s[i]<='9' && s[i]>(second+'0') && ((first+'0')!=s[i])){
                second = s[i]-'0';
            }
        }
        return second;
    }
};