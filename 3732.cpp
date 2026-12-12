class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long largest = 100000;
        for(int i = 0; i < nums.size(); i++)nums[i] = abs(nums[i]);
        sort(nums.begin(), nums.end(), greater<>());
        return 1ll * abs(nums[0]) * abs(nums[1]) * largest;
    }
};
