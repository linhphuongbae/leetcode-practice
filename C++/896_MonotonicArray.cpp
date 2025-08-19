class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        bool check;
        for(int i = 0; i < nums.size() - 1; i++){
            if(nums[i] != nums[i + 1]){
                check = nums[i] < nums[i + 1];
                break;
            }
        }
        for(int i = 1; i < nums.size() - 1; i++){
            if(check){
                if(nums[i] > nums[i + 1]) return false;
            }
            else{
                if(nums[i] < nums[i + 1]) return false;
            }
        }
        return true;
    }
};