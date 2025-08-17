class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int num : nums){
            freq[num]++;
        }
        int max = 0;
        for(int num : nums){
            if(freq[num + 1] != 0){
                int sum = freq[num] + freq[num + 1];
                if(sum > max) max = sum;
            }
        }
        return max;
    }
};