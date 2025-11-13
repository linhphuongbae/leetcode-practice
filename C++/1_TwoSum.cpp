class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int, int> arr;
        for(int i = 0; i < nums.size(); i++){
            int dif = target - nums[i];
            if(arr.find(dif) != arr.end()){
               return {arr[dif], i};
            }
            arr[nums[i]] = i;
        }
        return {};
    }
};