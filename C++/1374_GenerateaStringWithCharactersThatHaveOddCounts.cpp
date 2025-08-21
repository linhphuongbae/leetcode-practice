class Solution {
public:
    string generateTheString(int n) {
        string res;
        if(n % 2 == 0){
            res += string(n - 1, 'a');
            res += 'p';
        }
        else{
            res += string(n, 'a');
        }
        return res;
    }
};