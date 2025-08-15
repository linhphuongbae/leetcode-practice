class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxWealth = 0;
        for(const auto& customer : accounts){
            int customerWealth = 0;
            for(int balance: customer){
                customerWealth += balance;
            }
            maxWealth = max(maxWealth, customerWealth);
        }
        return maxWealth;
    }
};