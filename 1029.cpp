class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        sort(costs.begin(), costs.end(), [](const vector<int>& a, const vector<int>& b) {
            return abs(a[0] - a[1]) > abs(b[0] - b[1]);
        });
        int sum = 0;
        int a = 0;
        int b = 0;
        for(auto& entry : costs){
            if((entry[0] < entry[1] && a < costs.size()/2) || b == costs.size()/2){
                a++;
                sum+=entry[0];
            } else {
                b++;
                sum+=entry[1];
            }
        }
        return sum;
    }
};
