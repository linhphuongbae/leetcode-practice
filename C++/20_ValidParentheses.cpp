class Solution {
public:
    bool matching(char s1, char s2){
        return (s1 == '{' && s2 == '}') || (s1 == '(' && s2 == ')') || (s1 == '[' && s2 == ']');
    }
    bool isValid(string s) {
        stack<char>result;
        for(int i = 0; i < s.size(); i++){
            if(s[i] == '(' || s[i] == '{' || s[i] == '['){
                result.push(s[i]);
            }
            else {
                if(!result.empty() && matching(result.top(), s[i]))  result.pop();
                else return false;
            }
        }
        if(result.empty()) return true;
        else return false;
    }
};