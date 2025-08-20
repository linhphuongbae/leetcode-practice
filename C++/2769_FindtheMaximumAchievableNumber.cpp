class Solution {
public:
    int theMaximumAchievableX(int num, int t) {
        int increase_num = num + t;
        return increase_num + t;
    }
};