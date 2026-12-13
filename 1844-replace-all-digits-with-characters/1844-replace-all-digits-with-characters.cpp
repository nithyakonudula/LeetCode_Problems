class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0; i < s.length(); i++){
            if(i % 2 != 0 ){
                int digit1 = s[i-1];
                int digit2 = s[i] - '0';
                int sum = digit1 + digit2 ;
                s[i] = char(sum);
            }
        }
        return s;
    }
};