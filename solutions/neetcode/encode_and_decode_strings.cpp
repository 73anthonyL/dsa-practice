class Solution {
public:

    string encode(vector<string>& strs) {
        string hashed = "";
        hashed.reserve(25000);
        for (string& s : strs) {
            int digs = 0;
            int sz = (int) s.size();
            do {
                sz /= 10;
                digs++;
            } while (sz);
            
            hashed += (to_string(digs));
            hashed += (to_string(s.size()));
            hashed += s;
        }
        return hashed;
    }

    vector<string> decode(string s) {
        int pt = 0;
        vector<string> ans;
        vector<int> exp = {1, 10, 100, 1000, 10000};
        while (pt < s.size()) {
            string curr = "";
            int digitChars = s[pt] - '0'; 
            int len = 0;
            for (int i = digitChars - 1; i >= 0; i--) {
                len += (s[++pt] - '0') * exp[i];
            }

            for (int i = 0; i < len; i++) {
                curr += s[++pt];
            }

            ans.push_back(curr);
            pt++;
        }
        return ans;
    }
};
