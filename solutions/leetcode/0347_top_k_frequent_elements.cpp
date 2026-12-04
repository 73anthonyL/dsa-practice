class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> fmap;
        for (int i = 0; i < nums.size(); i++) {
            fmap[nums[i]]++;
        }

        vector<pair<int, int>> builder;
        for (const auto& [k, v] : fmap) {
            builder.emplace_back(v, k);
        }

        sort(builder.begin(), builder.end());
        
        vector<int> ans;
        auto it = builder.end();
        --it;

        for (int i = 0; i < k; i++) {
            ans.push_back((it--)->second);
        }

        return ans;
    }
};