class Solution {
public:
    int peakValleyDifference(vector<int>& nums) {
        int sumPeaks = 0;
        int sumValley = 0;
        for(int i = 1; i < nums.size()-1; i++){
            if(nums[i] > nums[i-1] && nums[i] > nums[i+1]){
                sumPeaks+=nums[i];
            } else if(nums[i] < nums[i-1] && nums[i] < nums[i+1]) {
                sumValley+=nums[i];
            }
        }
        return sumPeaks-sumValley;
    }
};
