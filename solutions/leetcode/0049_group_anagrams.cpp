class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<int>> m;
        for (int i = 0; i < strs.size(); i++) {
            string curr = strs[i];
            sort(curr.begin(), curr.end());
            m[curr].emplace_back(i);
        }    

        vector<vector<string>> ans;
        for (auto [_, v] : m) {
            vector<string> curr;
            for (auto c : v) {
                curr.emplace_back(strs[c]);
            }
            ans.emplace_back(curr);
        }
        return ans;
    }
};