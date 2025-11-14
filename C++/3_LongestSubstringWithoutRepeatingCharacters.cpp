class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.empty()) return 0;
        unordered_map<char, int> chr;
        int maxlength = 1;
        int left = 0;
        for(int right = 0; right < s.size(); right++){
            char c = s[right];
            if(chr.count(c) && chr[c] >= left){
                left = chr[c] + 1;
            }
            chr[c] = right;
            maxlength = max(maxlength, right - left + 1);
        }
        return maxlength;
    }
};