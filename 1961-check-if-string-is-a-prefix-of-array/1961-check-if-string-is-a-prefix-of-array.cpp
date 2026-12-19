class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
    //-------------------OPTIMIZED--------------        
        int index = 0;

        for(string word : words) {
            for(int i = 0; i < word.length(); i++) {

                if(index >= s.length()) {
                    return false;
                }

                if(word[i] != s[index]) {
                    return false;
                }

                index++;
            }

            if(index == s.length()) {
                return true;
            }
        }

        return false;

        //--------------BRUTE FORCE--------------
        // string firstWord = words[0];
        // int len_first = firstWord.length();
        // string temp = s.substr(0, len_first);
        // if(temp != firstWord){
        //     return false;
        // }
        // temp = "";
        // for(string value : words){
        //     temp += value;
        //     if(temp == s){
        //         return true;
        //     }
        // }
        // return false;
    }
};