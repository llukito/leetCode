class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long> prefixSum(nums.size()+1);
        prefixSum[0] = 0;
        for(int i = 0; i < nums.size(); i++){
            prefixSum[i+1] = prefixSum[i] + nums[i];
        }
        int res = INT_MAX;
        int idx = -1;
        for(int i = 0; i < nums.size(); i++){
            if(i+1 >= nums.size()){
                long long average = prefixSum[i+1] / (nums.size());
                if(res > average){
                    res = average;
                    idx = i;
                }
            } else {
                long long first = prefixSum[i+1] / (i+1);
                long long second = (prefixSum.back()-prefixSum[i+1]) / (nums.size()-i-1);
                long long diff = abs(first-second);
                if(res > diff){
                    res = diff;
                    idx = i;
                }
            }
        }
        return idx;
    }
};
