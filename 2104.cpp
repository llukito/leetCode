class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int min_ = nums[i];
            int max_ = nums[i];

            for (int j = i; j < n; j++) {
                min_ = min(min_, nums[j]);
                max_ = max(max_, nums[j]);
                ans += max_ - min_;
            }
        }

        return ans;
    }
};
