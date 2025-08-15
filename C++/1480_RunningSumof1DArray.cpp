class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> runningSum;
        int sum = 0;
        for(int num : nums){
            sum += num;
            runningSum.push_back(sum);
        }
        return runningSum;
    }
};