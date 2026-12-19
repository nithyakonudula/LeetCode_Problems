class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string firstWord = words[0];
        int len_first = firstWord.length();
        string temp = s.substr(0, len_first);
        if(temp != firstWord){
            return false;
        }
        temp = "";
        for(string value : words){
            temp += value;
            if(temp == s){
                return true;
            }
        }
        return false;
    }
};