class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::unordered_map<int, int> freq;
        int maxi_freq = 0;
        for (const auto n : nums) {
            freq[n] += 1;
            if (freq[n] > maxi_freq) {
                maxi_freq = freq[n];
            }
        }

        vector<vector<int>> arr(maxi_freq + 1);
        for (auto m : freq) {
            arr[m.second].push_back(m.first);
        }

        vector<int> ans;
        int cnt = k;
        for (int i = arr.size() - 1; i >= 0; --i) {
            if (arr[i].size() == 0)
                continue;

            for (auto n : arr[i]) {
                ans.push_back(n);
                cnt--;
            }
            if (cnt == 0)
                return ans;
        }
    }
};
