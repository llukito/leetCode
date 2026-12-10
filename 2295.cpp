class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }
        for(auto& entry : operations){
            if(mp.count(entry[0])){
                nums[mp[entry[0]]] = entry[1];
                mp[entry[1]] = mp[entry[0]];
                mp.erase(entry[0]);
            }
        }
        return nums;
    }
};
