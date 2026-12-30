class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        unordered_map<int, int> mp;
        for(auto& vect : nums){
            for(int n : vect){
                mp[n]++;
            }
        }

        vector<int> res;
        for(auto& entry : mp){
            if(entry.second == nums.size()){
                res.push_back(entry.first);
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};
