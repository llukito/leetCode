class Solution {
public:
    int xorBeauty(vector<int>& nums) {
        long long n = nums.size();
        int answer = 0;

        for (int bit = 0; bit < 30; bit++) {
            long long ones = 0;

            for (int num : nums) {
                if (num & (1 << bit)) {
                    ones++;
                }
            }

            long long zeros = n - ones;
            long long pairs = n * n - zeros * zeros;
            long long ways = ones * pairs;

            if (ways % 2 == 1) {
                answer |= 1 << bit;
            }
        }

        return answer;
    }
};
