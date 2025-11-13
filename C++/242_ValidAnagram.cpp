class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        map<char, int> s1;
        map<char, int> t1;
        for(int i = 0; i < s.size(); i++){
            s1[s[i]]++;
            t1[t[i]]++;
        }
        for(int i = 0; i < s.size(); i++){
            if(s1[s[i]] != t1[s[i]]) return false;
        }
        return true;
    }
};