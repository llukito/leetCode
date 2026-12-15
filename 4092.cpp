class Solution {
public:
    int calculateScore(int a, int b) {
        int s1 = setBits(a);
        int s2 = setBits(b);
        return s1 >= s2 ? s1*s2 : s2/s1;
    }

    int setBits(int n){
        int num = 0;
        while(n){
            if(n%2==1)num++;
            n/=2;
        }
        return num;
    }
};
