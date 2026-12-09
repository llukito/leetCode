class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> map;
        for (auto entry : mappings) {
            map[entry[0]].insert(entry[1]);
        }

        for (int i = 0; i + sub.size() <= s.size(); i++) {
            bool match = true;
            for (int j = 0; j < sub.size(); j++) {
                if (sub[j] != s[i + j] && !map[sub[j]].count(s[i + j])) {
                    match = false;
                    break;
                }
            }
            if (match) {
                return true;
            }
        }
        return false;
    }
};