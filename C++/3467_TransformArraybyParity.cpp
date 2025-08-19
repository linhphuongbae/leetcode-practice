class Solution {
public:
    int partition (vector<int>& nums, int low, int high){
        int mid = (low + high)/2;
        swap(nums[mid], nums[high]);
        int pivot = nums[high];
        int i = low - 1;
        for(int j = low; j < high; j++){
            if(pivot > nums[j]){
                i++;
                swap(nums[i], nums[j]);
            }
        }
        swap(nums[i + 1], nums[high]);
        return i + 1;
    }
    void quicksort(vector<int>& nums, int low, int high){
        if(low < high){
            int p = partition(nums, low, high);
        quicksort(nums, low, p - 1);
        quicksort(nums, p + 1, high);
        return;
        }
        
    }
    vector<int> transformArray(vector<int>& nums) {
        for(int& n: nums){
            if(n % 2 == 0) n = 0;
            else n = 1;
        }
        quicksort(nums, 0, nums.size()-1);
        return nums;
        
    }
};