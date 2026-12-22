class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char, int> mp;
        for(int i = 0; i < limits.size(); i++){
            mp[chars[i]] = limits[i];
        }
        int sum = 0;
        for(char ch : word){
            if(mp.count(ch) && mp[ch]){
                mp[ch] = mp[ch] - 1;
                sum++;
            }
        }
        return sum;
    }
};
