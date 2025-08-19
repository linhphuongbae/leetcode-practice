class Solution {
public:
    int reverse(int x){
        long long reverse = 0;
        while(x != 0){
            reverse = reverse*10 + x%10;
            x/=10;
        }
        return reverse;
    }

    bool isPalindrome(int x) {
        if(x < 0 || (x % 10 == 0 && x != 0)) return false;
        return x == reverse(x);
    }
};