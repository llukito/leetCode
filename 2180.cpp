class Solution {
public:
    int countEven(int num) {
        int res = 0;
        for(int i = 1; i <= num; i++){
            if(digitSum(i) % 2 == 0){
                res++;
            }
        }
        return res;
    }

    int digitSum(int n){
        int sum = 0;
        while(n){
            sum+=n%10;
            n/=10;
        }
        return sum;
    }
};
