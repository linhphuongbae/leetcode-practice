class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char, int> char_count;
        for(char m : magazine){
            char_count[m]++;
        }
        for(char r : ransomNote){
            if(char_count[r] == 0) return false;
            char_count[r]--;
        }
        return true;
    }
};