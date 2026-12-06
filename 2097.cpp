class Solution {
public:
    unordered_map<int, vector<int>> graph;
    vector<vector<int>> result;

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, int> mp;
        for (auto& p : pairs) {
            graph[p[0]].push_back(p[1]);
            mp[p[0]]++;
            mp[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto entry : mp) {
            if (entry.second == 1) {
                start = entry.first;
            }
        }

        dfs(start);
        reverse(result.begin(), result.end());
        return result;
    }

    void dfs(int node) {
        while (!graph[node].empty()) {
            int next = graph[node].back();
            graph[node].pop_back();
            dfs(next);
            result.push_back({node, next});
        }
    }
};
