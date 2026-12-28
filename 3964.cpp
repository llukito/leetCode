class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int> dimmed;
        getDimmedIndices(lights, dimmed);
        
        int count = 0;
        int i = 0;
        while (i < dimmed.size()) {
            int lastCovered = dimmed[i] + 2;
            count++;

            while (i < dimmed.size() && dimmed[i] <= lastCovered) {
                i++;
            }
        }

        return count;
    }

    void getDimmedIndices(vector<int>& lights, vector<int>& dimmed){
        int n = lights.size();
        vector<pair<int, int>> ranges;

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                ranges.push_back({left, right});
            }
        }

        sort(ranges.begin(), ranges.end());

        vector<pair<int, int>> kept;
        for (auto& range : ranges) {
            if (kept.empty() || range.second > kept.back().second) {
                kept.push_back(range);
            }
        }
        
        for (int i = 0; i < n; i++) {
            auto it = upper_bound(kept.begin(), kept.end(), make_pair(i, n));

            if (it == kept.begin()) {
                dimmed.push_back(i);
                continue;
            }

            it--;
            if (it->second < i) {
                dimmed.push_back(i);
            }
        }
    }
};
