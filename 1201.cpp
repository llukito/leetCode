class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long lab = lcm((long long)a, (long long)b);
        long long lac = lcm((long long)a, (long long)c);
        long long lbc = lcm((long long)b, (long long)c);
        long long labc = lcm(lab, (long long)c);

        long long left = 1, right = 2000000000;
        while (left < right) {
            long long mid = (left + right) / 2;
            if (count(mid, lab, lac, lbc, labc, a, b, c) >= n){
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }

    int count(long long x, long long lab, long long lac, long long lbc, long long labc, long long a, long long b, long long c){
        return x / a + x / b + x / c - x / lab - x / lac - x / lbc + x / labc;
    }
};
