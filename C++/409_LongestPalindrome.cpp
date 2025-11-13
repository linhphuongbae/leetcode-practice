class Solution {
public:
    int longestPalindrome(string s) {
        map<char, int> str;
        queue<char> st;
        int Odds = 0, sum = 0;
        str[s[0]] = 1;
        st.push(s[0]);
        for(int i = 1; i < s.size(); i++){
            if(s[i] != s[i - 1] && str[s[i]] < 1) st.push(s[i]);
            str[s[i]]++;
        }
        while(!st.empty()){
            char p = st.front();
            if(str[p] % 2 == 0) sum += str[p];
            else{
                sum += str[p] - 1;
                Odds = 1;
            }
            st.pop();
        }
        return sum + Odds;
    }
};