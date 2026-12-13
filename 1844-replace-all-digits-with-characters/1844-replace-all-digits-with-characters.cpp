class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0; i<s.size(); i++){
            if(i%2!=0){
                int numchar = s[i]-'0';
                char ch = char(s[i-1] + numchar);
                s[i] = ch;
            }
           
        }
        return s;
    }
};