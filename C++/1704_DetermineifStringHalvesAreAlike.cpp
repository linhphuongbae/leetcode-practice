class Solution {
public:
    bool halvesAreAlike(string s) {
        string vowels = "aeiouAEIOU";
        auto isVowel = [&](char c){
            return vowels.find(c) != string::npos;
        };
        int half = s.size()/2;
        int countA = 0, countB = 0;
        for(int i = 0; i < half; i++){
            if(isVowel(s[i])){
                countA++;
            }
        }
        for(int i = half; i < s.size(); i++){
            if(isVowel(s[i])){
                countB++;
            }
        }
        return countA == countB;
    }
};