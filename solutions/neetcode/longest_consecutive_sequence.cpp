class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, bool> exists;
        for (int i = 0; i < nums.size(); i++) {
            exists[nums[i]] = true;
        }

        int ans = 0;
        for (const auto& [k, _] : exists) {
            if (!exists.contains(k-1)) {
                // traverse
                int curr = 1;
                int pt = k + 1;
                while (exists.contains(pt++)) {
                    curr++;
                } 
                ans = max(ans, curr);
            }
        }
        return ans;
    }
};
