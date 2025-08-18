class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int n : nums){
          freq[n]++;
        }
        for(int n : nums){
          if(freq[n] == nums.size()/2){
            return n;
          }
        }
        return 0;
    }
};