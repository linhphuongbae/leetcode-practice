class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        unordered_map<int, int> freq;
        int res = 0;
        for(const auto& d : dominoes){
            int a = d[0], b = d[1];
            if(a > b) swap(a, b);
            int key = a*10 + b;
            res += freq[key];
            freq[key]++;
        }
        return res;
    }
};