class Solution {
public:
    int lengthOfLastWord(string s) {
        int lengthOfLastWord = 0;
        int i = s.length() - 1;
        while(i >= 1){
            if(s[i] != ' ') lengthOfLastWord++;
            if (s[i] != ' ' && s[i - 1] == ' ') return lengthOfLastWord;
            i--;
        }
        return lengthOfLastWord + 1;
    }
};