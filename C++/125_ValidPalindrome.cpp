class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for(int i = 0; i < s.size(); i++){
            if(s[i] >= 'a' && s[i] <= 'z' || s[i] >= '0' && s[i] <= '9'){
               str += s[i];
            }
            else if(s[i] >= 'A' && s[i] <= 'Z'){
                str += (s[i] + 32);
            }
        }
        string reverseStr = "";
        for(int i = str.size() - 1; i >= 0; i--){
            reverseStr += str[i];
        }
        return str == reverseStr;
    }
};