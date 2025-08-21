class Solution {
public:
    vector<int> findIntersectionValues(vector<int>& nums1, vector<int>& nums2) {
        vector<int> answer(2, 0);
        for(int n1 : nums1){
            for(int n2 : nums2){
                if(n1 == n2){
                    answer[0]++;
                    break;
                }
            }
        }
        for(int n2 : nums2){
            for(int n1 : nums1){
                if(n2 == n1){
                    answer[1]++;
                    break;
                }
            }
        }
        return answer;

    }
};