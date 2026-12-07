class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        std::sort(intervals.begin(), intervals.end());
        vector<vector<int>> ans;
        for (const auto v : intervals) {
            if (!ans.size()) {
                ans.push_back(v);
                continue;
            }
            vector<int> a = ans.back();
            if (v[0] >= a[0]) {
                if (v[1] <= a[1]) {
                    continue;
                }
                else {
                    if (v[0] > a[1]) {
                        ans.push_back(v);
                        continue;
                    }
                    ans.back()[1] = v[1];
                }
            }
        }

        return ans;
    }
};
