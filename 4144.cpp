class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double res = 0;
        for(int i = 0; i < nums.size(); i++){
            int curr_max = INT_MIN;
            int curr_min = INT_MAX;
            for(int j = i; j < nums.size(); j++){
                curr_max = max(curr_max, nums[j]);
                curr_min = min(curr_min, nums[j]);
                res += curr_max/(double)curr_min;
            }
        }
        return res;
    }
};
