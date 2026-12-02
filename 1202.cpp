class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        for (int i = 0; i < s.size(); i++) {
            parent.push_back(i);
        }

        for (auto& p : pairs) {
            parent[find(p[0])] = find(p[1]);
        }

        unordered_map<int, vector<int>> groups;
        for (int i = 0; i < s.size(); i++) {
            groups[find(i)].push_back(i);
        }

        for (auto& entry : groups) {
            vector<int> vect = entry.second;
            string letters;
            for (int i : vect) {
                letters.push_back(s[i]);
            }
            sort(letters.begin(), letters.end());
            for (int k = 0; k < vect.size(); k++) {
                s[vect[k]] = letters[k];
            }
        }
        return s;
    }
};
