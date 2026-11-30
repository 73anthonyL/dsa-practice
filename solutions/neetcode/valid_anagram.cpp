class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        unordered_map<char, int> sm, tm;
        for (int i = 0; i < s.size(); i++) {
            sm[s[i]]++;
            tm[t[i]]++;
        }

        for (auto const& [k, v] : sm) {
            if (tm[k] != v) {
                return false;
            }
        }

        return true;

    }
};
