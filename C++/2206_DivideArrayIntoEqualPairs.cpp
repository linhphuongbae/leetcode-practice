class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_map <int, int> freq;
        for(int n: nums){
            freq[n]++;
        }
        for(int n : nums){
            if(freq[n] % 2 != 0) return false;
        }
        return true;
    }
};